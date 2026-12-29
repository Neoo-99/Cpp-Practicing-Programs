#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cstdlib>

int main(){
  std::system("clear");
  std::cout << "================ STUDENTS GRADE ANALYZER ================" << "\n";
  int num_of_students;
  while (true){
    std::cout << "How many students: " << "\n";
    std::cin >> num_of_students;

    if (std::cin.fail() || num_of_students <= 0){
      std::cin.clear();
      std::cin.ignore(10000, '\n');
      std::cout << "Invalid input. Enter a positive whole number." << "\n";
    } else{
      break;
    }
  }
  
  std::vector <std::vector <double>> grades(num_of_students);

  
  for (int student = 0; student < num_of_students; student++){
  double s1, s2, s3;
   while (true){ 
   std::cout << "Enter 3 scores for student " << student + 1 << " :" << "\n";
   std::cout << "================" << "\n"; 
   std::cin >> s1 >> s2 >> s3;
    if (s1 > 100 || s2 > 100 || s3 > 100){
      std::cout << "Invaild input. Grades cant be more than 100" << "\n";
    } else if (s1 < 0 || s2 < 0 || s3 < 0){
      std::cout << "invaild input. Grades cant be less than 0" << "\n";
    } else{
      grades[student].push_back(s1);
      grades[student].push_back(s2);
      grades[student].push_back(s3);
      std::cout << "================" << "\n";
      break;
    }
  }
  }
  
  double highest_average = -1;
  int highest_student = 0;
  for (int student = 0; student < grades.size(); student++){
    double sum = 0.0;
    std::cout << "Student " << student + 1 << " :" << "\n";
    for (double score : grades[student]){
      std::cout << score << " ";
      sum += score;
    }
    std::cout << "\n";
    double average = sum / grades[student].size();
    
    std::cout << "Average is " << std::fixed << std::setprecision(2) << average << "\n";
    std::cout << "----------------" << "\n";
    if (average > highest_average){
      highest_average = average;
      highest_student = student;
    }
  }
  std::cout << "Student " << highest_student + 1 << " has the highest average " << highest_average << "\n"; 
  std::cout << "\n";
  std::cout << "================ THE PROGRAM ENDS HERE ================" << "\n";

}
