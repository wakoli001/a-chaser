#include <stdio.h>

int main() {
   char name[100]; //declare a character array to hold the name
   char age[100];//declare an integer array to hold the age
   char school[100];//declare character array to hold the school name
   char rollNo[100];//declare a character array to hold the rollNo
   char course[100];// declare a character array to hold the course name
   char county[100];//declare a character array to hold the county
   char governor[1000];//declare a character array to hold the governor

   //prompt the user for their name
   printf("enter your name: ");
   //read the name from standard input
   fgets(name, sizeof (name),stdin);
   //prompt the user for their age
   printf("enter your age:");
   //read the age from standard input
   fgets(age,sizeof(age),stdin);
   //prompt user for their school
   printf("enter your school:");
   //read school from standard input
   fgets(school,sizeof(school),stdin);
   //prompt user for their rollNo
   printf("enter your rollNo:");
   //read rollNo from standard input
   fgets(rollNo,sizeof(rollNo),stdin);
   //prompt user to enter their course
   printf("enter course:");
   //read course from standard input
   fgets(course,sizeof(course),stdin);
   //prompt user to enter their county
   printf("enter your county:");
   ///read county from standard input
   fgets(county,sizeof(county),stdin);
   //prompt user to enter their governor
   printf("enter your governor:");
   //read governor from standard input
   fgets(governor,sizeof(governor),stdin);
    //skip a line
   //display the name


   printf("Name: %s", name);
   //display the age
   printf("age; %s", age);
   //display the school
   printf("University: %s",school);
   //display the rollNo
   printf("Registration number: %s",rollNo);
   //display the course
   printf("Course; %s",course);
   //display the county
   printf("County; %s",county);
   //display the governor
   printf("governor; %s",governor);

   return 0;}
