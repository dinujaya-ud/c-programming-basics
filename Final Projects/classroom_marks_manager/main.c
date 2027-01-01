#include <stdio.h>
/* Create a C program that records marks for a class, shows each student’s grade, and reports class statistics.
1. Create a function called show_menu that displays options to enter marks, view results, show class statistics, and exit.
2. Create a function called get_marks that asks how many students are in the class, then reads each student’s mark into an integer array. 
   Accept between 1 and 10 students.
3. In get_marks, use a for loop to collect marks. If a mark is below 0 or above 100, use continue to skip it and ask for that student’s mark again.
4. Create a function called get_grade that takes one mark as a parameter and returns a grade:
   - 75–100: A
   - 65–74: B
   - 55–64: C
   - 35–54: S
   - 0–34: F
5. Create a function called print_results that uses a loop to print each student’s number, mark, and grade.
6. Create a function called calculate_average that takes the marks array and student count as parameters, adds the marks, 
   and returns the average as a float.
7. Create a function called find_highest_and_lowest that checks the array and reports the highest and lowest marks.
8. Create a function called swap_marks that takes pointers to two marks and swaps their values using a temporary variable. 
   Use it to swap the highest and lowest marks in a separate practice array, then print the values before and after the swap.
9. In main, use a do-while loop to keep showing the menu until the user chooses to exit.
10. Use a switch statement in main to run the selected option. 
    Use break after each menu case and handle an invalid menu choice with a default case.
11. Use printf and scanf with the correct format specifiers for integers, characters, and floating-point values.
   This project gives you practice with 
   arrays, functions, parameters and return values, loops, conditions, switch, break, continue, pointers, and swapping. */

void show_menu();
void get_marks();
char get_grade(int m);
void print_results();
float calculate_average(int marks, int count);
void find_highest_and_lowest();
void swap_marks();

int students_count=0,marks;

int arr[10] = {1,2,3,4,5,6,7};
int swap_arr[10] = {};

int main() {   

   int choice;   

   do {

      show_menu();
      scanf("%d", &choice);

      switch (choice) {

      case 1:
         get_marks();
      break;

      case 2:
         print_results();
      break;

      case 3:
         for (int i=0; i < students_count; i++ ) {            
            calculate_average(arr[i], students_count);
         }
         find_highest_and_lowest();
         swap_marks();

      break;

      case 4:
         
      break;
      
      default:
         printf("\nInvalid choice. try again\n");
         break;
      }

   } while (choice != 4);
    
   return 0;
}

void show_menu() {

   printf("\n1. Enter marks.\n");
   printf("2. View Results.\n");
   printf("3. Show class statics.\n");
   printf("4. Exit.\n");

}

void get_marks() {

   printf("How many students are in the class? ");
   scanf("%d", &students_count);

   while (students_count < 1 || students_count > 10) {

      printf("Only accept between 1 and 10 students\n");          
      printf("How many students are in the class? ");
      scanf("%d", &students_count); 
   } 
      
   for(int i=0; i<students_count; i++) {
            
      printf("Enter marks for student %d : ", i+1);
      scanf("%d", &marks);

      if (marks < 0 || marks > 100) {               
         i--;
         continue;
      }

      arr[i] = marks;             
         
   }
}

char get_grade(int m) {

   if (students_count != 0) {

      char grade;

      if (m >= 75) {
         grade = 'A';

      } else if (m >= 65) {
         grade = 'B';

      } else if (m >= 55) {
         grade = 'C';

      } else if (m >= 35) {
         grade = 'S';

      } else {
         grade = 'F';

      } 
      return grade;

   } else {
      printf("\nPlease Enter marks first\n");

   }

}

void print_results() {

   if (students_count != 0) {

      for (int i=0; i < students_count; i++ ) {

         printf("Student number = %d\n", i+1);
         printf("Marks = %d\n", arr[i]);
         printf("Grade = %c\n", get_grade(arr[i]));
      }

   } 
   else {
      printf("\nPlease Enter marks first\n");

   }
   
}

float calculate_average(int marks, int count) {

   int sum=0,avg=0;

   sum = sum + marks;
   avg = sum/students_count;

   // for (int x=0; x<students_count; x++) {
   //    sum = sum + marks;

   // }

   return avg;

}

void find_highest_and_lowest(){
   int i=0,max=0,min=101;

   if (students_count != 0) {

      while (i<students_count) {

         if (arr[i] > max) {

            max = arr[i];

         }       
         if (arr[i] < min) {

            min = arr[i];

         }
         i++;
      }   

      printf("Max = %d\nMin = %d\n", max,min);

   }

   else {
      printf("\nPlease Enter marks first\n");

   }
}

void swap_marks() {
   
   int high,low,temp;
   int *ptr1 = &high;
   int *ptr2 = &low;


   for (int i=0; i<=students_count; i++) {

      swap_arr[i] = arr[i];

      printf("\n%d\t", swap_arr[i]);

   }

}
