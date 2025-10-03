//menuitem.cpp
#include "menuitem.h"
#include<iostream>
#include <iomanip>
#include<string.h>
#include <string>
#include<fstream>
#include<string.h>
using namespace std;
string notification="";
int student_menu_size=10;
menuitem* ptrf = new menuitem[student_menu_size];//faculty
int faculty_itemcount = 0;//faculty
menuitem* ptrn = new menuitem[student_menu_size];//nonfaculty
int nonfaculty_itemcount = 0;//nonfaculty

bool note = false;
//assigning 0 to static datamembers
int menuitem::max_items = 0;
int menuitem::item_count = 0;
menuitem::menuitem()
{
	itemname = "";
	itemdescription = "";
	price = 0.0;
	quantityinstock = 0;
    ptr = nullptr;

}
//menuitem parametrize constructor
menuitem::menuitem(int cap)
{
	max_items=cap;
	ptr = new menuitem[cap];
    ptr[item_count].itemid = 1;
    ptr[item_count].itemname = "Coffe";
    ptr[item_count].itemdescription = "Chilled Latte";
    ptr[item_count].price = 250;
    ptr[item_count].quantityinstock = 15;
    item_count++;

    ptr[item_count].itemid = 2;
    ptr[item_count].itemname = "Tea";
    ptr[item_count].itemdescription = "Green Tea";
    ptr[item_count].price = 150;
    ptr[item_count].quantityinstock = 20;
    item_count++;

    ptr[item_count].itemid = 3;
    ptr[item_count].itemname = "Sandwich";
    ptr[item_count].itemdescription = "Vegetarian";
    ptr[item_count].price = 350;
    ptr[item_count].quantityinstock = 10;
    item_count++;

    ptr[item_count].itemid = 4;
    ptr[item_count].itemname = "Cake";
    ptr[item_count].itemdescription = " Indulgence";
    ptr[item_count].price = 450;
    ptr[item_count].quantityinstock = 12;
    item_count++;

    ptr[item_count].itemid = 5;
    ptr[item_count].itemname = "smoothie";
    ptr[item_count].itemdescription = "berry bliss";
    ptr[item_count].price = 300;
    ptr[item_count].quantityinstock = 18;
    item_count++;

    //for faculty
    ptrf[faculty_itemcount].itemid = 1;
    ptrf[faculty_itemcount].itemname = "Fries";
    ptrf[faculty_itemcount].itemdescription = "Crispy";
    ptrf[faculty_itemcount].price = 250;
    ptrf[faculty_itemcount].quantityinstock = 15;
    faculty_itemcount++;

    ptrf[faculty_itemcount].itemid = 2;
    ptrf[faculty_itemcount].itemname = "Biryani";
    ptrf[faculty_itemcount].itemdescription = "Homemade";
    ptrf[faculty_itemcount].price = 350;
    ptrf[faculty_itemcount].quantityinstock = 20;
    faculty_itemcount++;

    ptrf[faculty_itemcount].itemid = 3;
    ptrf[faculty_itemcount].itemname = "Redbull";
    ptrf[faculty_itemcount].itemdescription = "Cold";
    ptrf[faculty_itemcount].price = 450;
    ptrf[faculty_itemcount].quantityinstock = 20;
    faculty_itemcount++;

    ptrf[faculty_itemcount].itemid = 4;
    ptrf[faculty_itemcount].itemname = "Ice-cream";
    ptrf[faculty_itemcount].itemdescription = "Magnum";
    ptrf[faculty_itemcount].price = 150;
    ptrf[faculty_itemcount].quantityinstock = 20;
    faculty_itemcount++;

    //for nonfaculty
    ptrn[nonfaculty_itemcount].itemid = 1;
    ptrn[nonfaculty_itemcount].itemname = "Espresso";
    ptrn[nonfaculty_itemcount].itemdescription = "Strong";
    ptrn[nonfaculty_itemcount].price = 250;
    ptrn[nonfaculty_itemcount].quantityinstock = 15;
    nonfaculty_itemcount++;

    ptrn[nonfaculty_itemcount].itemid = 2;
    ptrn[nonfaculty_itemcount].itemname = "Croissant";
    ptrn[nonfaculty_itemcount].itemdescription = "Flaky";
    ptrn[nonfaculty_itemcount].price = 350;
    ptrn[nonfaculty_itemcount].quantityinstock = 20;
    nonfaculty_itemcount++;

    ptrn[nonfaculty_itemcount].itemid = 3;
    ptrn[nonfaculty_itemcount].itemname = "Mocha";
    ptrn[nonfaculty_itemcount].itemdescription = "Chocolatey";
    ptrn[nonfaculty_itemcount].price = 450;
    ptrn[nonfaculty_itemcount].quantityinstock = 20;
    nonfaculty_itemcount++;

    ptrn[nonfaculty_itemcount].itemid = 4;
    ptrn[nonfaculty_itemcount].itemname = "Baguette";
    ptrn[nonfaculty_itemcount].itemdescription = "Crispy";
    ptrn[nonfaculty_itemcount].price = 150;
    ptrn[nonfaculty_itemcount].quantityinstock = 20;
    nonfaculty_itemcount++;
    
}
//to write menu to file
void menuitem::writemenuitemfile() 
{
    ofstream menuFile("menuitems.txt", ios::app); // Opening the file in append mode
    if (menuFile.is_open()) {
        menuFile << "FIRST MENU\n";
        for (int i = 0; i < faculty_itemcount; ++i)
        {
            menuFile << ptrf[i].itemid << ", " << ptrf[i].itemname << ", " << ptrf[i].itemdescription << ", "
                << ptrf[i].price << ", " << ptrf[i].quantityinstock << "\n";
        }
        
        menuFile.close();
    }
    else {
        cout << "Unable to open menu items file for writing." << endl;
    }
}
//to view menu from file
void menuitem::readmenuitemsfile()
{

    string a;
    ifstream in("menuitems.txt");
    for (int i = 0; i < 50; ++i) {
        string line;
        getline(in, line);

        // Check if the line is not empty
        if (!line.empty()) {
            cout << line << endl;
        }
    }


    in.close();
  
   
}
//viewing menu function by using loop showing menu
void menuitem::view_menu()
{
    if (note == 1)
    {
        cout << "Notification: " << notification << endl;
    }
    cout << "======================================================================================\n";
    cout << "|  Item ID  |   Item Name    |   Description     |   Price   |   Quantity in Stock   |\n";
    cout << "======================================================================================\n";

    for (int i = 0; i < item_count; ++i) {
        cout << "| " << std::setw(9) << ptr[i].itemid << " | " << std::setw(14) << ptr[i].itemname << " | "
            << std::setw(16) << ptr[i].itemdescription << "   | " << std::setw(8) << std::fixed << std::setprecision(2)
            << ptr[i].price << " | " << std::setw(18) << ptr[i].quantityinstock << " |\n";

        cout << "=====================================================================================\n";
    }
}

//add item to menu function definition
void menuitem::add_item()
{
    if (item_count <= max_items)
    {
        int a, e;
        string b, c;
        float d;
        cout << "Enter itemid to be added\n";
        cin >> a;
        cout << "Enter itemname to be added\n";
        getline(cin >> ws, b);
        cout << "Enter description to be added\n";
        getline(cin >> ws, c);
        cout << "Enter price\n";
        cin >> d;
        cout << "Enter quantity-in-stock\n";
        cin >> e;
        ptr[item_count].itemid = a;
        ptr[item_count].itemname = b;
        ptr[item_count].itemdescription = c;
        ptr[item_count].price = d;
        ptr[item_count].quantityinstock = e;
        item_count++;
        cout << "Item added successfully!\n";
    }
    else
    {
        cout << "No more space for items :(\n";
    }
    
}
//remove item from menu function definition
void menuitem::remove_item()
{
    if (note == 1)
    {
        cout << "Notification: " << notification << endl;
    }
    //showing menu so that he can oversee it
    cout << "======================================================================================\n";
    cout << "|  Item ID  |   Item Name    |   Description     |   Price   |   Quantity in Stock   |\n";
    cout << "======================================================================================\n";

    for (int i = 0; i < item_count; ++i) {
        cout << "| " << std::setw(9) << ptr[i].itemid << " | " << std::setw(14) << ptr[i].itemname << " | "
            << std::setw(16) << ptr[i].itemdescription << "   | " << std::setw(8) << std::fixed << std::setprecision(2)
            << ptr[i].price << " | " << std::setw(18) << ptr[i].quantityinstock << " |\n";

        cout << "=====================================================================================\n";
    }
    string b;
    cout << "Enter itemname to be removed\n";
    getline(cin >> ws, b);
    bool found = false;
    for (int i = 0; i < item_count; ++i) 
    {
        if (ptr[i].itemname == b)
        {
            found = true;
            ptr[i].itemid = 0;
            ptr[i].itemname = "";
            ptr[i].itemdescription = "";
            ptr[i].price = 0;
            ptr[i].quantityinstock = 0;
            cout << "Item removed successfully!\n";
            break;
         }
       
    }
    if (found == false)
    {
        cout << "Entered item name is not in the menu\n";
    }

}
//update stock function definition to change the quantity in stock of cafe items
void menuitem::update_stock()
{
    if (note == 1)
    {
        cout << "Notification: " << notification << endl;
    }
    //showing menu so that he can oversee it
    cout << "======================================================================================\n";
    cout << "|  Item ID  |   Item Name    |   Description     |   Price   |   Quantity in Stock   |\n";
    cout << "======================================================================================\n";

    for (int i = 0; i < item_count; ++i) {
        cout << "| " << std::setw(9) << ptr[i].itemid << " | " << std::setw(14) << ptr[i].itemname << " | "
            << std::setw(16) << ptr[i].itemdescription << "   | " << std::setw(8) << std::fixed << std::setprecision(2)
            << ptr[i].price << " | " << std::setw(18) << ptr[i].quantityinstock << " |\n";

        cout << "=====================================================================================\n";
    }
    
    string b;
    int choice,quantity;
    cout << "Enter name of the item whose stock you want to update?\n";
    getline(cin >> ws, b);
    bool found = false;
    //checking if it is present
    for (int i = 0; i < item_count; ++i)
    {
        if (ptr[i].itemname == b)
        {
            found = true;
            //if its present asking want to remove or add
            cout << "You want to add or remove?\n";
            cout << "[1] Add\n";
            cout << "[2] Remove\n";
            cin >> choice;
            //how many items to be added or removed
            cout << "How many items?\n";
            cin >> quantity;
            if (choice == 1)
            {
                ptr[i].quantityinstock = ptr[i].quantityinstock + quantity;
                cout << "Stock updated successfully\n";
            }
            if (choice == 2)
            {
                if (ptr[i].quantityinstock >= quantity)
                {
                    ptr[i].quantityinstock = ptr[i].quantityinstock - quantity;
                    cout << "Stock updated successfully\n";
                }
                //if we have less items than asked to be removed
                if (ptr[i].quantityinstock < quantity)
                {
                    cout << "We dont have got that much quantity to remove.Not possible!\n";
                }
            }
            break;
        }

    }
    if (found == false)
    {
        cout << "Entered item name is not in the menu\n";
    }
   
}
void menuitem::manage_discout()
{
    string b;
    int choice;
    float discount_percent;
    if (note == 1)
    {
        cout << "Notification: " << notification << endl;
    }
    //showing menu so that he can oversee it
    cout << "======================================================================================\n";
    cout << "|  Item ID  |   Item Name    |   Description     |   Price   |   Quantity in Stock   |\n";
    cout << "======================================================================================\n";

    for (int i = 0; i < item_count; ++i) {
        cout << "| " << std::setw(9) << ptr[i].itemid << " | " << std::setw(14) << ptr[i].itemname << " | "
            << std::setw(16) << ptr[i].itemdescription << "   | " << std::setw(8) << std::fixed << std::setprecision(2)
            << ptr[i].price << " | " << std::setw(18) << ptr[i].quantityinstock << " |\n";

        cout << "=====================================================================================\n";
    }
    //checking what item he wants to add discount on and if its present or not
    cout << "On what item in the menu you want to add discout on\n";
    getline(cin >> ws, b);
    bool found = false;
    for (int i = 0; i < item_count; ++i)
    {
        if (ptr[i].itemname == b)
        {
            found = true;
            //checking he want to add or remove
            cout << "You want to add or remove discount?\n";
            cout << "[1] Add\n";
            cout << "[2] Remove\n";
            cin >> choice;
            cout << "What percentage of discount?\n";
            cin >> discount_percent;
            discount_percent = discount_percent / 100;
            if (choice == 1)
            {
                //adding discount of specified percentage
                ptr[i].price = ptr[i].price-(ptr[i].price * discount_percent);
                cout << "Discount added successfully\n";
            }
            if (choice == 2)
            {
                //removing discount of specified percentage
                ptr[i].price = ptr[i].price / (1 - discount_percent);
                cout << "Discount removed successfully\n";
            }
           
        }

    }
    if (found == false)
    {
        cout << "Entered item name is not in the menu\n";
    }

}
//function definition to add or remove notification
void menuitem::notification_()
{
    int choice;
    cout << "You want to add or remove notification?\n";
    cout << "[1] Add\n";
    cout << "[2] Remove\n";
    cin >> choice;
    if (choice == 1)
    {
        //changing bool value of note and by through controlling whether notification should be added or not
        note = 1;
        cout << "Type notification\n";
        getline(cin >> ws, notification);
        cout << "Notification added successfully\n";

    }
    if (choice == 2)
    {
        note = 0;
        cout << "Notification removed sucesfully\n";
    }


}

void menuitem::faculty_menu()
{
    //showing menu so that he can oversee it
    cout << "======================================================================================\n";
    cout << "|  Item ID  |   Item Name    |   Description     |   Price   |   Quantity in Stock   |\n";
    cout << "======================================================================================\n";

    for (int i = 0; i < faculty_itemcount; ++i) {
        cout << "| " << std::setw(9) << ptrf[i].itemid << " | " << std::setw(14) << ptrf[i].itemname << " | "
            << std::setw(16) << ptrf[i].itemdescription << "   | " << std::setw(8) << std::fixed << std::setprecision(2)
            << ptrf[i].price << " | " << std::setw(18) << ptrf[i].quantityinstock << " |\n";

        cout << "=====================================================================================\n";
    }
}
void menuitem::nonfaculty_menu()
{
   
  

    //showing menu so that he can oversee it
    cout << "======================================================================================\n";
    cout << "|  Item ID  |   Item Name    |   Description     |   Price   |   Quantity in Stock   |\n";
    cout << "======================================================================================\n";

    for (int i = 0; i < nonfaculty_itemcount; ++i) {
        cout << "| " << std::setw(9) << ptrn[i].itemid << " | " << std::setw(14) << ptrn[i].itemname << " | "
            << std::setw(16) << ptrn[i].itemdescription << "   | " << std::setw(8) << std::fixed << std::setprecision(2)
            << ptrn[i].price << " | " << std::setw(18) << ptrn[i].quantityinstock << " |\n";

        cout << "=====================================================================================\n";
    }
}
//for student
bool menuitem::check_exists(int num)
{
    bool found = false;
    for (int i = 0;i <item_count;i++)
    {
        if (ptr[i].itemid == ptr[num-1].itemid)
        {
            found = true;
            return true;
            break;
        }
    }
    if (found == false)
    {
        return false;
    }
    
}
//getting price of specific item of student menu
float menuitem::student_price(int num)
{

        float item_price = ptr[num-1].price;
        return item_price;
    
}
//getting price of specific item of faculty menu
float menuitem::faculty_price(int num)
{

    float item_price = ptrf[num - 1].price;
    return item_price;

}
//for faculty
bool menuitem::check_existsf(int num)
{
    bool found = false;
    for (int i = 0;i <faculty_itemcount;i++)
    {
        if (ptrf[i].itemid == ptrf[num-1].itemid)
        {
            found = true;
            return true;
            break;
        }
    }
    if (found == false)
    {
        return false;
    }

}
//for nonfaculty
bool menuitem::check_existsn(int num)
{
    bool found = false;
    for (int i = 0;i < nonfaculty_itemcount;i++)
    {
        if (ptrn[i].itemid == ptrn[num-1].itemid)
        {
            found = true;
            return true;
            break;
        }
    }
    if (found == false)
    {
        return false;
    }

}
//getting price of specific item of nonfaculty menu
float menuitem::nonfaculty_price(int num)
{

    float item_price = ptrn[num - 1].price;
    return item_price;

}
	
