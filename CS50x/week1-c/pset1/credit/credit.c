// A credit (or debit) card, of course, is a plastic card
// with which you can pay for goods and services.
// Printed on that card is a number that’s also stored in a database
// somewhere, so that when your card is used to buy something,
// the creditor knows whom to bill.
// There are a lot of people with credit cards in this world,
// so those numbers are pretty long:
// American Express uses 15-digit numbers, MasterCard
// uses 16-digit numbers, and Visa uses 13- and 16-digit numbers.
// And those are decimal numbers (0 through 9), not binary,
// which means, for instance, that American Express
// could print as many as 10^15 = 1,000,000,000,000,000
// unique cards! (That’s, um, a quadrillion.)

// Actually, that’s a bit of an exaggeration,
// because credit card numbers actually have some structure to them.
// All American Express numbers start with 34 or 37; most MasterCard
// numbers start with 51, 52, 53, 54, or 55 (they also have some other
// potential starting numbers which we won’t concern ourselves with
// for this problem); and all Visa numbers start with 4. But credit
// card numbers also have a “checksum” built into them,
// a mathematical relationship between at least one number and others.
// That checksum enables computers (or humans who like math) to detect typos
// (e.g., transpositions), if not fraudulent numbers,
// without having to query a database, which can be slow.
// Of course, a dishonest mathematician could certainly craft
// a fake number that nonetheless respects the mathematical constraint,
// so a database lookup is still necessary for more rigorous checks.

// So what’s the secret formula? Well, most cards use an algorithm
// invented by Hans Peter Luhn of IBM. According to Luhn’s algorithm,
// you can determine if a credit card number is (syntactically) valid as follows:

// Determine if its a Mastercard number, Visa, or Amex

// American Express
//// 15 digits, starts with 34 or 37

// Mastercard
//// 16 digits, starts with 51, 52, 53, 54 or 55

// Visa
//// 13 or 16 digits, starts with 4

// Checksum
//// Multiply every other digit by 2, starting with second-to-last digit.
//// Add those products digits together.
//// Add the sum to the sum of the digits that weren't multiplied by 2.
//// If the total's last digit is 0, number is valid!

// 4003600000000014 multiply every other by 2

// 8 0 12 0 0 0 0 2 = added together = 13 (12 is 1 and 2)

// take 13 and add to all that weren't multiplied
// 13 + 0 + 3 + 0 + 0 + 0 + 0 + 0 + 4 = 20 -> last digit 0 = legit

// figure out if it satisfy the checksum or not
//// get a big number and get their individual digits

// how do we get the digits of the number?
// if you take any big number and take the remainder when you devide it by 10
// what you get is the most right digit
// 4003600000000014 % 10 = remainder is 4

// modulo operator

// TODO //
// Prompt the user for input
// Calculare the checksum
// Check for card length and starting digits
// Print AMEX, MASTERCARD, VISA or INVALID

#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // 1. Get a valid input, without special characters
    long credit;
    long credit_copy;
    int totalSum = 0, pos = 0, totalLength = 0;
    do
    {
        credit = get_long("Number: ");
        credit_copy = credit;
        // Validate the credit card as long as credit != 0
        // Run the Luhn's Algorithm
        // reduce credit to 0 // modulo 10, /10
        // capture totalSum in some variable

        // easier problem:
        // 1234
        // sum of 1 + 3
        // pos = 0
        // 1234 % 10 = 4, pos = 0 // even index
        // 123 % 10 = 3, pos = 1 // odd index
        // 12 % 10 = 2, pos = 2 // even
        // 1 % 10 = 1, pos = 3 // odd
        // sum of 2 + 4

        while (credit != 0)
        {

            if (pos % 2 != 0)
            { // every other digit
                // divide two digit sum to two digits
                int temp = 2 * (credit % 10);
                if (temp > 9) // meaning its a two digit number
                {
                    totalSum += temp % 10 + temp / 10; // 12 -> 2 (temp % 10) + 1 (temp / 10)
                    // temp % 10 gives the last digit
                    // temp / 10 gives the first digit
                }
                else
                {
                    totalSum += temp;
                }
                // totalSum += 2 * (credit % 10); // gives you the last digit, multiply by 2
            }
            else
            {
                totalSum += credit % 10;
            }
            credit = credit / 10; // reduce down, because you devide by 10 every time
            // increment position
            pos++;
            totalLength++; // increment on every iteration
        }
    }

    while (credit != 0);
    // printf("totalSum = %d\n", totalSum); // check the sum of every other digit

    // validation: compare the length of the number

    if (totalSum % 10 == 0)
    { // Might be valid
        // check if valid

        // Mastercard
        //// 16 digits, starts with 51, 52, 53, 54 or 55
        // 5105105105105100
        // check length and initialize a few numbers if they are correct

        // Visa
        //// 13 or 16 digits, starts with 4

        // American Express
        //// 15 digits, starts with 34 or 37
        int amex_start = credit_copy / 10000000000000;
        if ((amex_start == 34 || amex_start == 37) && totalLength == 15)
        {
            printf("AMEX\n");
            return 0; // because we created a valid credit card
        }
        // Mastercard
        //// 16 digits, starts with 51, 52, 53, 54 or 55
        // 5105105105105100
        // check length and initialize a few numbers if they are correct

        int mastercard_start = credit_copy / 100000000000000;
        // to check
        // printf("mastercard_start = %d", mastercard_start);
        if ((totalLength == 16) && (mastercard_start >= 51 && mastercard_start <= 55))
        {
            printf("MASTERCARD\n");
            return 0;
        }
        // Visa
        //// 13 or 16 digits, starts with 4
        int visa_start = credit_copy / 1000000000000;
        // printf("visa_start = %d", visa_start);
        if ((totalLength == 16 || totalLength == 13) &&
            (visa_start == 4 || mastercard_start / 10 == 4))
        { // since mastercart is 16 digit, divide by 10, we want just one digit
            printf("VISA\n");
            return 0;
        }
        printf("INVALID\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
