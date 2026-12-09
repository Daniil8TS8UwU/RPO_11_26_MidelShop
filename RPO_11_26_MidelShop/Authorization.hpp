#ifndef _AUTORIZATION_HPP_
#define _AUTORIZATION_HPP_

#include <iostream>
#include <string>
#include "ServiceFunctions.hpp"
#include "Account.hpp"
#include "Storage.hpp"
#include "Sellings.hpp"

void Start();
bool Login();

void SuperAdminMenu();
void AdminMenu();
void UserMenu();

#endif 

//_HEADER_HPP_