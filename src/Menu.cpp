#include<iostream>
#include<string>
#include "../include/Menu.h"
#include "../include/Account.h"
#include "../include/App.h"

using namespace std;

int Menu::showMenu(){
    int choice;
    cout<<"1.Create New Account\n2.Login to Existing Accout\n3.Exit\n";
    cout<<"Enter your choice :";
    cin>>choice;

    return choice;
}

void Menu::createAccount(){
    int number;
    string name;
    cout<<"============CREATE NEW ACCOUNT============\n";
    cout<<"Enter full Name :";
    getline(cin, name);
    cout<<"\nEnter Phone Number :";
    cin>>number;

    // account.setHolderName(name);
    // account.setPhoneNumber(number);

}