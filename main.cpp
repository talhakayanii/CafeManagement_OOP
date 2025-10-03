#include<iostream>
#include "User.h"
#include "Administrator.h"
#include "menuitem.h"
#include "Rating.h"
#include "Order.h"
#include "payment.h"
#include "Customer.h"
#include "Administrator.h"
#include "Staff.h"
#include<Windows.h>
//function to logout
//void logout()
//{
//	system("CLS");
//	system("COLOR F0");
//	char a = 219;
//	cout << "                                 \n\n\n\t\t\t\t\tLOGGING OUT AND SAVING DATA...";
//	cout << "\n\n\n\t\t\t";
//	for (int i = 0;i < 25;i++)//will print 25 blocks
//	{
//		cout << a;
//	}
//	cout << "\r";//it is to remove cursor back to the new block
//	cout << "\t\t\t\t\t\t";
//	for (int i = 0;i < 25;i++)
//	{
//		cout << a;
//		Sleep(100);
//	}
//	cout << endl;
//	system("CLS");
//}

//function to print cafe word
void cafe() {
	char x = 220, y = 219, z = 223;


	//for C in cafe                  //for A in cafe     //for F in cafe      //for E in cafe
	cout << "\t\t\t\t\t\t" << x << x << x << x << " " << x << x << x << x << x << " " << x << x << x << x << x << " " << x << x << x << x << x << endl;
	cout << "\t\t\t\t\t\t" << y << "    " << y << "   " << y << " " << y << "    " << " " << y << endl;
	cout << "\t\t\t\t\t\t" << y << "    " << y << x << x << x << y << " " << y << x << x << x << " " << " " << y << z << z << z << endl;
	cout << "\t\t\t\t\t\t" << y << x << x << x << " " << y << "   " << y << " " << y << "    " << " " << y << x << x << x << x << endl;
}
//to
void displayReRouting() {
	system("COLOR F0");

	cout << "\n\n\n\t\t\t\t\t\tRE-AIMING....";

	Sleep(1500);  

	std::cout << std::endl;
	system("CLS");
}
using namespace std;
int main()
{

	system("color F0");
	//making objects of user and menuitem class
	int check_type = 0;
	int checking = 0;
	string type = "";
	int choice = 3;
	User user(20);
	menuitem menu(12);
	Rating rate(12);
	Order order(10);
	//for polymorphism assigning pointer of base class to derived class object
	payment payment(0,0,0);
	Customer customer;
	Staff staff;
	Administrator admin;
	User* ptr1=&staff;
	User* ptr2 =&customer;
	User* ptr3 =&admin;
	
	
	//till user not presses 0
	while (choice != 0)
	{
		cout << endl << endl << endl;
		cafe();
		cout << endl;
		cout << "                                                    [1] REGISTER\n";
		cout << endl;
		cout << "                                                    [2]  LOGIN\n";
		cout << endl;
		cout << "                                                    [0]  EXIT\n";
		cin >> choice;
		

		if (choice == 1)
		{
			//calling register user function for user
			user.registeruser();
			user.writeuserfile();
			checking++;
		}
		else if (choice == 2)
		{
			if (checking > 0)
			{
				//calling login function for user
				string type = user.login();
				if (type != "")
				{

					if (type == "admin" || type == "Admin")
					{

						int administrator_choice = 0;
						while (administrator_choice != 16)
						{
							
							cout << "          ADMINISTRATOR MENU\n";
							cout << "[1]View Menu\n";
							cout << "[2]Add Menu Item\n";
							cout << "[3]Remove Menu Item\n";
							cout << "[4]Manage Inventory\n";
							cout << "[5]Manage Discount/Promotion\n";
							cout << "[6]View order history\n";
							cout << "[7]Add/Remove Notification\n";
							cout << "[8]Rate Menu Item\n";
							cout << "[9]Display from file\n";
							cout << "[10]View users from file\n";
							cout << "[11]View menu items from file\n";
							cout << "[12]View orders from file\n";
							cout << "[13]View ratings from file\n";
							cout << "[14]View payments from file\n";
							cout << "[15]Calculate monthly earnings\n";
							cout << "[16]Logout\n";
							cout << endl;
							cout << "Please enter your choice\n";
							cin >> administrator_choice;
							system("CLS");

							if (administrator_choice == 1)
							{
								menu.view_menu();
								
							}

							if (administrator_choice == 2)
							{

								menu.add_item();
								displayReRouting();

							}
							if (administrator_choice == 3)
							{
								menu.remove_item();
								displayReRouting();
							}
							if (administrator_choice == 4)
							{
								//this is to manage the inventory to change quantity in stock
								menu.update_stock();
								displayReRouting();
							}
							if (administrator_choice == 5)
							{
								//this is to manage the inventory to change quantity in stock
								menu.manage_discout();
								displayReRouting();
							}
							if (administrator_choice == 6)
							{
								//viewing order history
								cout << "        Student orders are:\n";
								order.order_history(menu);cout << endl;
								cout << "        Faculty orders are:\n";
								order.faculty_history(menu);cout << endl;
								cout << "        Non-Faculty orders are:\n";
								order.nonfaculty_history(menu);cout << endl;
								
								
							}
							if (administrator_choice == 7)
							{
								//this is to add or remove notification
								menu.notification_();
								displayReRouting();
							}
							if (administrator_choice == 8)//code for admin to rate a item
							{
								int a = user.getuser_id();
								rate.rate_item(a);
								rate.writeRatingsToFile();
								displayReRouting();
							}
							if (administrator_choice == 9)
							{

								//code to display from file
								user.readuserfile();

							}
							if (administrator_choice == 10)
							{

								//code to view users from file
								user.readuserfile();

							}
							if (administrator_choice == 11)
							{
								//code to view menu items from file
								int count = 0;							
								if (count < 1)
								{
									menu.writemenuitemfile();
									count++;
								}
								menu.readmenuitemsfile();

							}
							if (administrator_choice == 12)
							{

								//code to view orders from file
								order.readOrdersFromFile();

							}
							if (administrator_choice == 13)
							{

								//code to view ratings from file
								rate.readratingsfile();

							}
							if (administrator_choice == 14)
							{

								//code to view payments from file
								payment.readpaymentsfile();

							}
							if (administrator_choice == 15)
							{

								order.calculte_monthly_earning();

							}
							if (administrator_choice == 16)
							{
								ptr3->out();
								//logout();
								//data is stored in the file
								system("CLS");
								//code to logout

							}
						}

					}





					if (type == "customer" || type == "Customer")
					{
						cout << "Who are you?\n";
						cout << "[1]Student\n";
						cout << "[2]Faculty\n";
						cout << "[3]Non-faculty\n";
						cin >> check_type;
						int customer_choice = 0;
						while (customer_choice != 5)
						{
							cout << "          CUSTOMER MENU\n";
							cout << "[1]View menu\n";
							cout << "[2]Place order\n";
							cout << "[3]View order history\n";
							cout << "[4]Rate item\n";
							cout << "[5]Logout\n";
							cout << endl;
							cout << "Please enter your choice\n";
							cin >> customer_choice;
							system("CLS");
							//viewing menu acccording to the type of use
							if (customer_choice == 1)
							{
								if (check_type == 1)
								{
									menu.view_menu();
								}
								if (check_type == 2)
								{
									menu.faculty_menu();
								}
								if (check_type == 3)
								{
									menu.nonfaculty_menu();
								}
							}
							
							if (customer_choice == 2)//if user wants to place order
							{
								
								if (check_type == 1)//for student
								{
									int a = user.getuser_id();
									menu.view_menu();
									order.student_order(a, menu);
									displayReRouting();
								}
								
								if (check_type == 2)//for faculty
								{
									int a = user.getuser_id();
									menu.faculty_menu();
									order.faculty_order(a, menu);
									displayReRouting();
								}
								if (check_type == 3)//for nonfaculty
								{
									int a = user.getuser_id();
									menu.nonfaculty_menu();
									order.nonfaculty_order(a, menu);
									displayReRouting();
								}
							}
							if (customer_choice == 3)//if user wants to view order history
							{
								if (check_type == 1)//for student
								{
									order.order_history(menu);
								}
								if (check_type == 2)//for faculty
								{
									order.faculty_history(menu);
								}
								if (check_type == 3)//for nonfaculty
								{
									order.nonfaculty_history(menu);
								}

							}
							if (customer_choice == 4)
							{
								if (check_type == 1 || check_type == 2 || check_type==3)
								{
									int a = user.getuser_id();
									rate.rate_item(a);
									rate.writeRatingsToFile();
									displayReRouting();
								}
							}
							if (customer_choice == 5)
							{
								ptr2->out();
								//logout();
								//data saved to files
								order.writeOrdersToFile();
								//code to logout

							}
						}


					}

					if (type == "staff" || type == "Staff")
					{
						int staff_choice = 0;
						while (staff_choice != 5)
						{

							cout << "          CAFE STAFF MENU\n";
							cout << "[1]View Menu\n";
							cout << "[2]Process order\n";
							cout << "[3]Add menu item\n";
							cout << "[4]Remove menu item\n";
							cout << "[5]Logout\n";
							cout << endl;
							cout << "Please enter your choice\n";
							cin >> staff_choice;
							system("CLS");
							if (staff_choice == 1)
							{
								menu.view_menu();
							}

							if (staff_choice == 2)
							{
								 //processing order							
								order.process_order(order,menu);
								displayReRouting();
							}
							if (staff_choice == 3)
							{
								menu.add_item();
								displayReRouting();
							}
							if (staff_choice == 4)
							{
								//this is to manage the inventory to change quantity in stock
								menu.remove_item();
								displayReRouting();
							}
							if (staff_choice == 5)
							{
								ptr1->out();
								//logout();
								//data is saved to file
							}
						}
					}

				}
			}
			if (checking == 0)
			{
				cout << "Please register first:)\n";
				cout << endl;
			}


		}
		if (choice != 1 && choice != 2 && choice != 0)
		{
			cout << "Please enter a valid choice\n";

		}
	}

}