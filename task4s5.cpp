#include <iostream>
#include <string>
using namespace std;

int main (){
cout<<"Enter a text"<<endl;
string text ;
getline(cin, text);
int numberofvowels = 0;

for (int i = 0 ; i<text.size() ; i++)
    {
    if (text[i] =='a'||text[i]=='e'||text[i] =='i'||text[i]== 'o'||text[i]== 'u'){
        numberofvowels++;

    }

}
cout<<"Number of vowels is : "<<numberofvowels;}
