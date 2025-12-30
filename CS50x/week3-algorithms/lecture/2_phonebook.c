#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    string number;
    // later
    // string address;
}
//name of the structure
person;

int main(void)
{
    //LATER IT WILL BE READ FROM A DATABASE
    // person is the type of the array, 2 people exist in this array
    person people[3];

    // UPDATE the name + number of first person
    // when you want to go inside that
    people[0].name = "Carter";
    people[0].number = "+1-343-345-7655";
    // UPDATE the name + number of second person
    people[1].name = "David";
    people[1].number = "+1-453-345-2465";

    people[2].name = "Jon";
    people[2].number = "+1-453-345-2465";
    //string names[] = {"Carter","David"};
    //string numbers[] = {"+1-617-435-3453", "+1-332-453-5334"};

    // SEARCH
    // enable to search phonebook
    string name = get_string("Name: ");
    // implement linear search
    for (int i = 0; i < 3; i++)
    {
        //if(strcmp(names[i], name) == 0)
        if(strcmp(people[i].name, name) == 0)
        {
            // PRINT OUT CORRESPONDING NUMBERS
            //printf("Found %s\n", numbers[i]);
            printf("Found %s\n", people[i].number);
            return 0;
        }
    }
    printf("Not found\n");
    return 1;
}
