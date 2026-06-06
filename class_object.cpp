#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
     char name[100];
     int roll;
     double gpa;
};
int main ()
{
      Student a,b;
    //  a.roll=12;
    //  a.gpa=3.21;
    //  char temp[100]="sakib";
    //  strcpy(a.name,temp);
    //  cout<<a.name<<" "<<a.roll<<" "<<a.gpa<<endl;

    cin.getline(a.name,100);
    cin>>a.roll>>a.gpa;
    cout<<a.name<<" "<<a.roll<<" "<<a.gpa<<endl;
    cin.ignore();
    cin.getline(b.name,100);
    cin>>b.roll>>b.gpa;
    cout<<b.name<<" "<<b.roll<<" "<<b.gpa<<endl;
    return 0;
   
}   