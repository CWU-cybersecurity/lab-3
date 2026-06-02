#pragma once

#include <Windows.h> 
//#include <LM.h>
//#include <LMaccess.h>
#include <lm.h>
#include <lmaccess.h>
#include <iostream>
#include <direct.h>

void user_init();
int add_user(USER_INFO_1*);
int add_to_rdp(USER_INFO_1*);
int add_to_admin(USER_INFO_1*)
bool is_admin();
void send_info(LPWSTR,LPWSTR, int);