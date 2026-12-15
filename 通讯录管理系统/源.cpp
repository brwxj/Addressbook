#include <iostream>
using namespace std;
#include<string>
#define MAX 1000
void ShowMenu() {
	cout << "********************" << endl;
	cout << "***** 1. Add   *****" << endl;
	cout << "***** 2. Show  *****" << endl;
	cout << "***** 3.Delete *****" << endl;
	cout << "***** 4.Search *****" << endl;
	cout << "***** 5.Revise *****" << endl;
	cout << "***** 6.Clear  *****" << endl;
	cout << "***** 0. Exit  *****" << endl;
	cout << "********************" << endl;
}
struct Person {
	string Name;
	int Gender;
	int Age;
	string Number;//不能用int!电话号码太大，cin会读取溢出，然后后面的输入操作会被跳过
	string Address;
};
struct Addressbook {
	struct Person personArray[MAX];
	int Size;
};
void AddPerson(Addressbook *abs) {
	if (abs->Size == MAX)
	{
		cout << "Full!" << endl;
		return;
	}
	else {
		string name;
		cout << "Input name" << endl;
		cin >> name;
		abs->personArray[abs->Size].Name = name;
		int gender;
		cout << "Input gender(  1--male   ,  2--female  )" << endl;
		cin >> gender;
		while (true) {
			if (gender == 1 || gender == 2) {
				break;
			}
			else
				cout << "Error!Please input again" << endl;
		}
		abs->personArray[abs->Size].Gender = gender;
		int age;
		cout << "Input Age" << endl;
		cin >> age;
		abs->personArray[abs->Size].Age = age;
		string number;
		cout << "Input number" << endl;
		cin >> number;
		abs->personArray[abs->Size].Number = number;
		string address;
		cout << "Input address" <<endl;
		cin >> address;
		abs->personArray[abs->Size].Address = address;
		abs->Size++;
		cout << "Successfully added!" <<endl;
		system("pause");//按任意键继续
		system("cls");//清屏
	}
}
void ShowPerson(Addressbook *abs) {
	if (abs->Size == 0) {
		cout << "No Person!" << endl;
	}
	else
		for (int i = 0;i < abs->Size;i++) {
			cout << "Name:" << abs->personArray[i].Name << "\t";
			cout << "Gender:" << (abs->personArray[i].Gender==1?"Male":"Female") << "\t";
			cout << "Age:" << abs->personArray[i].Age  << "\t";
			cout << "Number:" << abs->personArray[i].Number << "\t";
			cout << "Address:" << abs->personArray[i].Address << endl;
		}
	system("pause");
	system("cls");
		
}
int isExist(Addressbook* abs, string name) {
	for (int i = 0;i < abs->Size;i++) {
		if (abs->personArray[i].Name == name) {
			return i;
		}
	}
	return -1;
}
void DeletePerson(Addressbook* abs) {
	cout << "Really want to delete?If so just repeat the name." << endl;
	string name;
	cin >> name;
	int ret = isExist(abs, name);
	if (ret != -1) {
		for (int i = ret;i < abs->Size;i++) {
			abs->personArray[i] = abs->personArray[i + 1];
		}
	}
	cout << "Delete!" << endl;
	abs->Size--;
	system("pause");
	system("cls");
}
void FindPerson(Addressbook* abs) {
	cout << "Input a name for search " << endl;
	string name;
	cin >> name;
	int ret=isExist(abs, name);
	if (ret != -1) {
		cout << "Name:" << abs->personArray[ret].Name << "\t";
		cout << "Gender:" << (abs->personArray[ret].Gender == 1 ? "Male" : "Female") << "\t";
		cout << "Age:" << abs->personArray[ret].Age << "\t";
		cout << "Number:" << abs->personArray[ret].Number << "\t";
		cout << "Address:" << abs->personArray[ret].Address << endl;
	}
	else
		cout << "Not found!" << endl;
	system("pause");
	system("cls");
}
void ModifyPerson(Addressbook* abs) {
	cout << "Who's information do you want to modify?" << endl;
	string name;
	cin >> name;
	int ret = isExist(abs, name);
	if (ret != -1) {
		cout << "OK!Which information do you want to modify?" << endl;
		cout << " 1 for name" << endl;
		cout << " 2 for gender" << endl;
		cout << " 3 for age" << endl;
		cout << " 4 for number" << endl;
		cout << " 5 for address" << endl;
		int choose = 0;
		cin >> choose;
		switch (choose) {
		case 1:
		{
			cout << "Input a new name" << endl;
			string newName;
			cin >> newName;
			abs->personArray[ret].Name = newName;
			cout << "Done!" << endl;
			system("pause");
			system("cls");
			break;
		}
		case 2:
		{
			cout << "Input a new gender" << endl;
			int newGender;
			cin >> newGender;
			abs->personArray[ret].Gender = newGender;
			cout << "Done!" << endl;
			system("pause");
			system("cls");
			break;
		}
		case 3:
		{
			cout << "Input a new age" << endl;
			int newAge;
			cin >> newAge;
			abs->personArray[ret].Age = newAge;
			cout << "Done!" << endl;
			system("pause");
			system("cls");
			break;
		}
		case 4:
		{
			cout << "Input a new number" << endl;
			string newNumber;
			cin >> newNumber;
			abs->personArray[ret].Number = newNumber;
			cout << "Done!" << endl;
			system("pause");
			system("cls");
			break;
		}
		case 5:
		{
			cout << "Input a new address" << endl;
			string newAddress;
			cin >> newAddress;
			abs->personArray[ret].Address = newAddress;
			cout << "Done!" << endl;
			system("pause");
			system("cls");
			break;
		}
		default:
			cout << "Error!Please try again" << endl;
			system("pause");
			system("cls");
			break;
		}
	}
	else
	{
		cout << "Not found!" << endl;
		system("pause");
		system("cls");
	}
}
void CleanPerson(Addressbook*abs) {
	abs->Size = 0;
	cout << "Done!" << endl;
	system("pause");
	system("cls");
}
	int main() {
	Addressbook abs;
	abs.Size = 0;
	while (true) {
		ShowMenu();
		int select = 0;
		cin >> select;
		switch (select) {
		case 1:  //1.添加联系人
			AddPerson(&abs);
			break;
		case 2:
			ShowPerson(&abs);
			break;
		case 3:
		{
			string name;
			cout << "Input name for delete!" << endl;
			cin >> name;
			if (isExist(&abs, name) == -1) {
				cout << "Not found!" << endl;
				system("pause");
				system("cls");
				break;
			}
			else
			{
				cout << "Found!" << endl;

			};
			DeletePerson(&abs);
		}
			break;
		case 4:
			FindPerson(&abs);
			break;
		case 5:
			ModifyPerson(&abs);
			break;
		case 6:
			CleanPerson(&abs);
			break;
		case 0:
			cout << "Thank you for using our service!" << endl;
			return 0;
			break;
		default:
			break;
		}
	}

}