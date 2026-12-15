#include <iostream>
#include <string>
using namespace std;
int main(){
    string gay,madi,Eznoob,KAKMA;
    int big;
    cout << "Fahsai: " << "Sawadee ka...Can you tell me your name?\n";
    cout << "?????: ";
    getline(cin,gay);
    cout << "Fahsai: " << "Wow!!! " << gay << " is a really cool name.\n";
    cout << "Fahsai: " << "I think you are an Engineering student. What is your student ID?\n";
    cout << gay << ": ";
    cin >> big;
    cin.ignore();
    cout << "Fahsai: " << "I think you may be GEAR ";
    big=(big/10000000)-12;
    cout << big << "." << " I have a free movie ticket for you.\n";
    cout << "Fahsai: Let's go to the cinema together!!!\n";
    cout << "Fahsai: What movie do you want to watch?\n";
    cout << gay << ": ";
    getline(cin,madi);
    cout << "Fahsai: So....which day are you free to go with me?\n";
    cout << gay << ": ";
    getline(cin,Eznoob);
    cout << "Fahsai: " << Eznoob << "....that is OK!!! I'm looking forward to watching " << madi << " with you.\n";
    cout << gay << ": ";
    getline(cin,KAKMA);
    cout << "Fahsai: 555+ see you " << Eznoob <<". " << "Bye Bye \\(^ ^)/";
}
    