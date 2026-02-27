


/*

 Approach : 

 step1 : first take input of 5 subject 
 step 2 : find out total score 
 step 3 : find percentage 
 step 5 : find grade using ternary operator



*/
#include <iostream>
#include <string>

using namespace std;
void grade_cal();
int main(){
  grade_cal();
  return 0;
}

void grade_cal(){
 float sub1, sub2, sub3, sub4, sub5;
    
    cout<< "Enter the score of 5 Subjects :  " << endl;

    cin >> sub1 >> sub2>>sub3>> sub4>> sub5;

    float total_Score = sub1+sub2+sub3+sub4+sub5;

    float percentage  = total_Score/5;

    string grade = (percentage >=75) ? "A" : (percentage >= 60) ? "B" : (percentage >=45) ? "C" : "Fail";


    cout<< " ---------- Score Card ---------- " << endl;


    cout << "Subject 1 : " << sub1 << endl;
    cout << "Subject 2 : " << sub2 << endl;
    cout << "Subject 3 : " << sub3 << endl;
    cout << "Subject 4 : " << sub4 << endl;
    cout << "Subject 5 : " << sub5 << endl;


    cout << "Total Score : " << total_Score << endl;

    cout << "Percentage : " << percentage  << "%" << endl;

    cout << "Grade : " << grade << endl;

};


/*
 OUTPut => 

Enter the score of 5 Subjects :  
98
74
84
77
58
 ---------- Score Card ---------- 
Subject 1 : 98
Subject 2 : 74
Subject 3 : 84
Subject 4 : 77
Subject 5 : 58
Total Score : 391
Percentage : 78.2%
Grade : A



*/