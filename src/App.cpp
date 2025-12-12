#include<iostream>
#include "../include/App.h"
#include "../include/Menu.h"
using namespace std;

void App::runApp(/* args */)
{
    
    int menuChoice  =  menu.showMenu();
    if(menuChoice == 1)
        menu.createAccount();

}