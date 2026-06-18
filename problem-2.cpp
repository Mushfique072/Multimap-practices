//Problem: Finding Students by Marks Using Multimap

//A list of students with name and marks are to be stored in a multimap.
//And for a given mark X, print all students who scored X.

#include<iostream>
#include<map>
#include<string>
using namespace std;
int main(){
multimap<int,string>students;
int n;
cout<<"Enter number of students:";
cin>>n;
for(int i=0;i<n;i++){
    string name;
    int marks;
    cout<<"Enter name and marks:";
    cin>>name>>marks;
    students.insert({marks,name});
}
int x;
cout<<"Enter marks to search:";
cin>>x;

cout<<"Students with marks "<<x<<":\n";
bool found=false;
for(auto&s:students){
    if(s.first==x){
        cout<<s.second<<"\n";
        found=true;
    }
}
if(!found){
    cout<<"No student found with marks"<<"\n";
}
return 0;

}
