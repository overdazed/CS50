#include "helpers.h"
#include <math.h>

// Here’s where the implementation of the functions declared in helpers.h belong.
// But note that, right now, the implementations are missing! This part is up to you.

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    // take an image and turn it into a black-and-white version of the same image.

    // Recall that if the red, green, and blue values are all set to 0x00 (hexadecimal for 0),
    // then the pixel is black. And if all values are set to 0xff (hexadecimal for 255),
    // then the pixel is white. So long as the red, green, and blue values are all equal,
    // the result will be varying shades of gray along the black-white spectrum,
    // with higher values meaning lighter shades (closer to white) and
    // lower values meaning darker shades (closer to black).

    // So to convert a pixel to grayscale, you just need to make sure the red, green, and blue
    // values are all the same value. But how do you know what value to make them? Well, it’s
    // probably reasonable to expect that if the original red, green, and blue values were all
    // pretty high, then the new value should also be pretty high. And if the original values were
    // all low, then the new value should also be low.

    // In fact, to ensure each pixel of the new image still has the same general brightness or
    // darkness as the old image, you can take the average of the red, green,
    // and blue values to determine what shade of grey to make the new pixel.

    // Loop over all pixels
    // First, how might you loop over all pixels?
    // Recall that the image’s pixels are stored in the two-dimensional array, image.
    // To iterate over a two-dimensional array, you’ll need two loops, one nested inside the other.

    // go through row
    for (int i = 0; i < height; i++)
    {
        // go through columns
        for (int j = 0; j < width; j++)
        {
            // 1. Take average of red, green and blue value
            // Now, you can use image[i][j] to access any individual pixel of the image.
            // But how to take the average of the red, green, and blue elements?
            // Recall each element of image is an RGBTRIPLE,
            // which is the struct defined in bmp.h to represent a pixel.
            // The usual syntax to access members of a struct applies,
            // wherein image[i][j].rgbtRed will give you access to the RGBTRIPLE’s red value,
            // image[i][j].rgbtGreen will give you access to its green value, and so on.

            //    typedef struct
            //     {
            //         BYTE  rgbtBlue;
            //         BYTE  rgbtGreen;
            //         BYTE  rgbtRed;
            //     } __attribute__((__packed__))
            //     RGBTRIPLE;

            // When you compute the average, keep in mind the values of a pixel’s
            // rgbtRed, rgbtGreen, and rgbtBlue components are all integers.
            // So be sure to round any floating-point numbers to the nearest integer
            // when assigning them to a pixel value! And why might you want to divide
            // the sum of these integers by 3.0 and not 3?
            // #include <math.h>
            // double round(double x);

            // Once you’ve averaged the pixel’s red, green, and blue values into a resulting
            // grayscale color, go ahead and update the pixel’s red, green, and blue values. By now,
            // you’re already acquainted with the syntax for assignment!

            // int height = image[j]
            // int width = image[i]
            // image[height - 1]
            // image[0][0] // first pixel in first row
            // RGBTRIPLE image[height][width]

            // every pixel is a struct
            // image[i][j].rgbtRed = 0;
            // image[i][j].rgbtGreen = 0;
            // image[i][j].rgbtBlue = 0;

            // 2. Set all averages of RGB values and set all 3 to average
            // Take hight and width of 2D array,

            // 0.5 = round to the nearest integer
            int average = (int)((image[i][j].rgbtBlue + image[i][j].rgbtGreen + image[i][j].rgbtRed) / 3.0 + 0.5);

            // Set all these values to the average
            image[i][j].rgbtBlue = average;
            image[i][j].rgbtGreen = average;
            image[i][j].rgbtRed = average;
            // Update pixel values
        }
    }
    // return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        // go through columns
        for (int j = 0; j < width; j++)
        {
            // Get original values of red, green, blue
            int originalRed = image[i][j].rgbtRed;
            int originalGreen = image[i][j].rgbtGreen;
            int originalBlue = image[i][j].rgbtBlue;

            // Set the values of the images to sepia values (from notes)
            image[i][j].rgbtRed = fmin(255, (int)(0.393 * originalRed + 0.769 * originalGreen + 0.189 * originalBlue + 0.5)); // converting Red
            image[i][j].rgbtGreen = fmin(255, (int)(0.349 * originalRed + 0.686 * originalGreen + 0.168 * originalBlue + 0.5)); // converting Green
            image[i][j].rgbtBlue = fmin(255, (int)(0.272 * originalRed + 0.534 * originalGreen + 0.131 * originalBlue + 0.5)); // converting Blue
        }
    }
    return;
}

// Reflect image horizontally - SWAP values of the pixels on opposite sides of the VERTICAL CENTER of the image
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    // take an image and reflect it horizontally.
    // Loop over all pixels
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width / 2; j++)
        {
            // Swap pixels
            // move left to the right

            // store pixels on the left half temporarely,
            // while the values overwritten with the value of the corresponding pixel on the right half
            // The value of the corresponding pixel on the right half is gonna be stored in temp completing that swap
            // At the end we will have the image horizontally reflected, with the left half image now appearing on the right side, and the right side appearing on the left

            // 1. Swap the values of the pixels on opposite sides of image at vertical center
            // assign a temp location of image
            // 1. storing picel on the left side
            RGBTRIPLE temp = image[i][j];
            // i iterating over the rows
            // j iterating over columns
            // 2. assigns the pixel on the right side, that should be swapped by the left side
            image[i][j] = image[i][width - 1 - j]; // swaps pixels
            // 3. assigns the value of temp, which is the original value from the left hand side to the pixel on the right hand side
            // -1 because 0-index
            image[i][width - 1 - j] = temp;
        }
    }
    return;
}

// Blur image - iterate over EACH pixel - vars to store rgb cals and counter in neighboring pixels iterating in 3x3 grid - calculate coordinates of neighboring pixels, skip if OOB, add RGB values of neighboring
// pixels to total RGB values, increment counter for neighboring pixels, set RGB vals of current pixel in temp array to average rgb of neighboring pixels, copy blurred pixels from temp array to original
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    // take an image and turn it into a box-blurred version of the same image.

    // We need an average of the surrounding values

    // What happend if the pixel is on the edge?
    // Program will still look for the surrounding 8 pixels, but it should know to ignore the pixels outside of the image
    // This means that the average pixel value would be based on just the 4 highlighted pixels

    // After we work out the average value and get our new color, what do we do with it?
    // We cannot put this pixel back into the existing image
    // This is because as the program moves on to the next pixel, it would affect the blur of another pixel
    // Hence, we should create a temp copy of the image and insert our new pixel values into the original image after we complete blurring all the pixels


    // 1. Create a temporary copy of our image (where we will store our new pixel values as we loop through the image and take the average of the surrounding pixels)
    RGBTRIPLE temp[height][width];
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            temp[i][j] = image[i][j];
        }
    }
    // 2. Loop through each pixel and find its neighbouring pixels
        // 3. Check if the neighbouring pixels are valid (i.e. disregard the pixels that are outside of the image)
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            // total number of valid neighbouring pixels
            int totalRed, totalGreen, totalBlue;
            totalRed = totalGreen = totalBlue = 0;
            float counter = 0.00;

            // Get neighbouring pixels
            // range of our relative positions of our neighbouring pixels
            for (int x = -1; x < 2; x++)
            {
                for (int y = -1; y < 2; y++)
                {
                    int currentX = i + x;
                    int currentY = j + y;

                    // check if the neighbouring pixel is valid
                    if (currentX < 0 || currentX > (height -1) || currentY < 0 || currentY > (width - 1))
                    {
                        // if you use an invalid pixel, the loop will just continue to run
                        continue;
                    }
                    // 4. For valid neighbouring pixels, we will perform 2 actions
                    // Get image value
                    // add up all neighbouring pixels that you have
                    // Calculate the sum of the neighbouring pixels (for their Red, Green and Blue values respectively)
                    totalRed += image[currentX][currentY].rgbtRed; // add up all values for red
                    totalGreen += image[currentX][currentY].rgbtGreen; // add up all values for green
                    totalBlue += image[currentX][currentY].rgbtBlue; // add up all values for blue

                    // Calculate the number of valid neighbouring pixels (as we get the average by taking the sum/number of neighbouring pixels)
                    // add incremently every time we come across a valid neighboring pixel
                    counter++; // count the number of valid neighbouring pixels
                }

                // 5. Round up the average values to the nearest integer
                // Calculate average of neighbouring pixels
                temp[i][j].rgbtRed = round(totalRed / counter);
                temp[i][j].rgbtGreen = round(totalGreen / counter);
                temp[i][j].rgbtBlue = round(totalBlue / counter);
            }
        }
    }

    // 6. Copy the new pixel into the image
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            image[i][j].rgbtRed = temp[i][j].rgbtRed;
            image[i][j].rgbtGreen = temp[i][j].rgbtGreen;
            image[i][j].rgbtBlue = temp[i][j].rgbtBlue;
        }
    }
    return;
}
