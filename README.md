Task #1 (50 points)

Your task is to modify your program for project 7 so that it uses quick sort (from C library) to sort the students by points in ascending order. Use the quick sort library function and implement the comparison function.  

Requirements

Name your program project10_levels.c.
Download customers.csv.
Keep the part of your program that reads in data from the input file, store them in an array of student structures, and assign levels based on points.
Call the quick sort library function to sort the students by points in ascending order. Implement the comparison function for qsort.
Output file should be named as result.csv.
Output files should be in the same format as input file that includes the assigned level.
Use studentsDownload students.csvDownload .csv Download games.csvto test your program.
Follow the format of the examples below.
Example (your program must follow this format precisely)

Enter the file name: students.csv.


Your task is to modify your program in Project 9 so the program is split into three source files and two header files. In this project, you are allowed to modify all parts of the program.

Put all functions related to operations on the list of students into tutor.c
Create a header file named tutor.h that contains struct tutor declaration and prototypes for the functions in tutor.c. The header file should enclose the contents of the header file in an #ifndef-#endif pair to protect the file.
Put read_line function in read_line.c
Create a header file named read_line.h that contains function prototype for read_line function. The header file should enclose the contents of the header file in an #ifndef-#endif pair to protect the file.
project10_tutors.c contains the main function. 
Include appropriate header files in the source files. 
Submission instructions

Develop and test your program on the student cluster
To compile your program, run: $ gcc -std=c99 -Wall project10_tutors.c tutor.c read_line.c
To execute your program, run: $ ./a.out
Test your program with the shell script on Unix: try_project10_tutorsDownload try_project10_tutorsDownload try_project10_registrationDownload try_project10_guests
Upload the script to the same directory as your program.
unzip the file, run: $unzip try_project10_tutors.zip
Run: $ ./try_project10_tutors
Zip the files for submission
To zip the files, run: $zip project10_part2.zip project10_tutors.c tutor.c tutor.h read_line.c read_line.h
Download the project10_part2.zip from student cluster and submit it on Canvas->Gradescope. 
You can submit your program as many times as needed before the due date. Gradescope will indicate the test cases with incorrect output, if any exists.
