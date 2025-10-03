#include "User.h"
#include "Administrator.h"
#include<iostream>
#include<string.h>
#include<string>
#include "Customer.h"
#include "Staff.h"
#include <windows.h>
#include<fstream>
#include<limits>//for input validation

using namespace std;
int idofuser=0;
int User::max_cap = 0;
int User::count = 0;
//default constructor



void loadbar()
{
	system("CLS");
	system("COLOR F0");


	char a = 219;
	cout << "                                               \n\n\n\t\t\t\t\t\tREGISTERING...";
	cout << "\n\n\n\t\t\t";
	for (int i = 0;i < 25;i++)//will print 25 blocks
	{
		cout << a;
	}
	cout << "\r";//it is to remove cursor back to the new block
	cout << "\t\t\t\t\t\t";
	for (int i = 0;i < 25;i++)
	{
		cout << a;
		Sleep(100);
	}
	cout << endl;
	system("CLS");
}
void loadbar_login()
{
	system("CLS");
	system("COLOR F0");


	char a = 219;
	cout << "                                               \n\n\n\t\t\t\t\t\tLOGGING IN...";
	cout << "\n\n\n\t\t\t";
	for (int i = 0;i < 25;i++)
	{
		cout << a;
	}
	cout << "\r";
	cout << "\t\t\t\t";
	for (int i = 0;i < 25;i++)
	{
		cout << a;
		Sleep(100);
	}
	cout << endl;
	system("CLS");
}
void User::out()
{
//	
//	//system("CLS");
//	//system("COLOR F0");
//	//char a = 219;
//	//cout << "                                 \n\n\n\t\t\t\t\tLOGGING OUT AND SAVING DATA...";
//	//cout << "\n\n\n\t\t\t";
//	//for (int i = 0;i < 25;i++)//will print 25 blocks
//	//{
//	//	cout << a;
//	//}
//	//cout << "\r";//it is to remove cursor back to the new block
//	//cout << "\t\t\t\t\t\t";
//	//for (int i = 0;i < 25;i++)
//	//{
//	//	cout << a;
//	//	Sleep(100);
//	//}
//	//cout << endl;
//	//system("CLS");
}
User::User():userid(0),password(0),username(""),usertype("")
{
	ptr = nullptr;
}
//parametrize constructor
User::User(int a)
{
	this->max_cap = a;
	ptr = new User[a];
}
//default constructor
User::~User()
{
	delete[]ptr;
}


//register function definition
string username, usertype;
int userid, password;
void User::registeruser()
{
	//if there is capacity for more users
	if (count < max_cap)
	{
		
		cout << "Enter username:\n";
		//cin >> username;
		while (!(cin >> username))
		{
		
			cin.clear();
			cin.ignore();
		}	
		cout << "Enter usertype:\n";
		cout<<"(admin, staff, customer\n";
		cin >> usertype;
		while(usertype != "admin" && usertype != "Admin" && usertype != "staff" && usertype != "Customer" && usertype != "Staff" && usertype != "customer")
		{
			cout << "Please enter a valid usertype!\n";
			cin >> usertype;
		}
		cout << "Enter 4-digit userid:\n";
		while (!(cin >> userid))
		{
			cout << "ERROR! Enter digit\n";
			cin.clear();
			cin.ignore(123, '\n');
		}
		cout << "Please create 4-digit password:\n";
		while (!(cin >> password))
		{
			cout << "ERROR! Enter digit\n";
			cin.clear();
			cin.ignore(123, '\n');
		}
		ptr[count].username = username;
		ptr[count].usertype = usertype;
		ptr[count].userid = userid;
		ptr[count].password= password;
		count++;
		loadbar();
		cout << "Dear " << username << "!. You are registered successfully.\n";
		
		
	}
	else
	{
		cout << "No more users can create account. We are sorry :(\n";
	}
}
//this is to write users to file named as userfile
void User::writeuserfile()
{
	ofstream userFile("userfile.txt", std::ios::app); // Open the file in append mode
	if (userFile.is_open()) {
		userFile << "User ID: " << userid << ", Username: " << username << ", Password: " << password << "\n";
		// Add more information as needed
		userFile.close();
	}
	else {
		std::cout << "Unable to open users file for writing." << std::endl;
	}
}
//this is to read users from file named as userfile
void User::readuserfile() 
{
	ifstream userFile("userfile.txt"); // Open the file
	if (userFile.is_open()) {
		string line;
		while (getline(userFile, line)) {
			cout << line << endl;
		}
		userFile.close();
	}
	else {
		cout << "Unable to open users file for reading." << endl;
	}
}
//login function definition
string User::login()
{
	string type;
	string name;
	int pass;
	if(count!=0)
	{
		int interested_user = 0;
		bool found = false;
		cout << "Please enter your username:\n";
		cin >> name;
		cout << "Please enter your password:\n";
		cin >> pass;
		for (int i = 0;i < count;i++)
		{
			if (ptr[i].username == name && ptr[i].password == pass)
			{
				 loadbar_login();
				cout << "Login successfull as " << ptr[i].usertype << endl;
				found = true;
				interested_user = i;
				idofuser = ptr[i].userid;
				type = ptr[interested_user].usertype;
				
				break;
				
			}	
			
		}
		
		
		
		//if user is registered returning its type
		if (found == true)
		{
			return type;

		}
		
		//if username or password is wrong or not registered
		if(!found)
		{
			cout << "Entered username or password is incorrect\n";
			cout << "Please try again!\n";
			
		}
					

	}
}
//getting user id of student
int User::getuser_id()
{
	return idofuser;
}


