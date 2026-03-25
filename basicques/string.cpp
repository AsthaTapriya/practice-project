#include<iostream>
#include<string>
using namespace std;
 string removeOccurrences(string s, string part) {
    
        if(s.length()==1)
        {
            return;
        }
        //processing//
        size_t pos=s.find(part);
        s.erase(pos,part.length());
        //recursive relation//
        removeOccurrences(s,part);
    }
main()
{
    string part;
   string str= "java is the best programming language";  
cout <<  str<<'\n';  
cout<<"Enter part you want to delete in this line::";
cin>>part;
size_t pos= str.find(part);  
str.erase(pos,part.length());
cout<<"Line after deleting "<<part<<" is:";
cout<<str;

}