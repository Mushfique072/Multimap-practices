//Problem: Sorting Employees by salary using Multimap

//A program that takes n employees as input (name + salary),
// stores them in a multimap, prints all employees sorted by salary.

#include<iostream>
#include<map>
#include<string>
using namespace std;
int main(){
multimap<int,string>employees;
int n;
cout<<"Enter number of employees:";
cin>>n;
for(int i=0;i<n;i++){
    string name;
    int salary;
    cout<<"Enter name and salary:";
    cin>>name>>salary;
    employees.insert({salary,name});
}
cout<<"\nEmployees sorted by salary:\n";
for(auto& emp:employees){
    cout<<emp.second<<"-"<<emp.first<<"\n";
}
return 0;
}
