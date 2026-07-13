#include<iostream>
#include<string.h>
#include<ctype.h>

using namespace std;
int main()
{
    char password[100];
    int upper=0,lower=0,digit=0;

    cout<<"Enter password : ";
    cin>>password;

    for(int i = 0;i< strlen(password);i++)
    {
        if(isupper(password[i]))
            upper++;
        if(islower(password[i]))
            lower++;
        if(isdigit(password[i]))
            digit++;
    }
    if(strlen(password)>=8 && upper && lower && digit)
        cout<< password <<" is a strong password ";
    else
        cout<< password <<" Is a weak password ";
    return 0;
}
