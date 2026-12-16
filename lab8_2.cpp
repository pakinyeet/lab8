#include <iostream>
#include <string>
using namespace std;
int main(){
string name="?????";
int student_id;
string movie;
string day;
string byetext;
cout<<"Fahsai: Sawadee ka...Can you tell me your name?"<<"\n";
cout<<name<<": ";
getline(cin,name);
cout<<"Fahsai: Wow!!! "<<name<<" is a really cool name."<<"\n";
cout<<"Fahsai: I think you are an Engineering student. What is your student ID?"<<"\n";
cout<<name<<": ";
cin>>student_id;
cin.ignore();
cout<<"Fahsai: I think you may be GEAR "<<(student_id/10000000)-12<<". I have a free movie ticket for you."<<"\n";
cout<<"Fahsai: Let's go to the cinema together!!!"<<"\n";
cout<<"Fahsai: What movie do you want to watch?"<<"\n";
cout<<name<<": ";
getline(cin,movie);
cout<<"Fahsai: So....which day are you free to go with me?"<<"\n";
cout<<name<<": ";
getline(cin,day);
cout<<"Fahsai: "<<day<<"....that is OK!!! I'm looking forward to watching "<<movie<<" with you."<<"\n";
cout<<name<<": ";
cin>>byetext;
cout<<"Fahsai: 555+ see you "<<day<<". Bye Bye \\(^ ^)/"<<"\n";
}



