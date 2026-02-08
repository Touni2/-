#include <iostream>
#include <cstring>
using namespace std;
#define MAX 1000	
struct people {
	string name;
	int age;
	string sex;
	string phone;
};
struct AddressBook {
	people p[MAX];
	int size;
};
void addperson(AddressBook* abs) {
	if (abs->size == MAX) {
		cout << "通讯录已满，无法添加联系人" << endl;
		return;
	}
	cout << "请输入姓名：" << endl;
	cin >> abs->p[abs->size].name;
	cout << "请输入年龄：" << endl;
	cin >> abs->p[abs->size].age;
	cout << "请输入性别：" << endl;
	cin >> abs->p[abs->size].sex;
	cout << "请输入电话号码：" << endl;
	cin >> abs->p[abs->size].phone;
	cout << "添加成功" << endl;
	abs->size = abs->size + 1;
	system("pause");
	system("cls");//清屏
}
void showperson(AddressBook * abs) {
	if (abs->size == 0)
	{
		cout << "当前通讯录为空" << endl;
	}
	else
	{
		for (int i = 0; i < abs->size; i++)
		{
			cout << i+1 << "----->";
			cout << "姓名：" << abs->p[i].name << "\t";
			cout << "性别：" << abs->p[i].sex << "\t";
			cout << "年龄：" << abs->p[i].age << "\t";
			cout << "电话号码：" << abs->p[i].phone << endl;
		}
	}
	system("pause");
	system("cls");
}
int taxtperson(AddressBook* abs, string m)
{
    for (int i = 0; i < abs->size; i++)
    {
        if (abs->p[i].name == m)
        {
            return i;
        }
    }
    return -1; // 保证所有路径都有返回值
}
void deleteperson(AddressBook* abs)
{
	string m;
	cout << "请输入要删除的联系人：" << endl;
	cin >> m;
	int x = taxtperson(abs, m);
	if (x == -1)
	{
		cout << "查无此人" << endl;
	}
	else
	{
		for (int i = x; i < abs->size; i++)
		{
			abs->p[i] = abs->p[i + 1];
		}
		abs->size = abs->size - 1;
		cout << "删除成功！" << endl;
	}
	system("pause");
	system("cls");
}
void findperson(AddressBook* abs)
{
	cout << "请输入要查找的联系人：" << endl;
	string kl;
	cin >> kl;
	int s = taxtperson(abs, kl);
	if (s != -1) // 修正：将“！”替换为“!”
	{
		// 此处可补充查找成功后的操作
		cout << "找到联系人：" << endl;
		cout << "姓名：" << abs->p[s].name << "\t";
		cout << "性别：" << abs->p[s].sex << "\t";
		cout << "年龄：" << abs->p[s].age << "\t";
		cout << "电话号码：" << abs->p[s].phone << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}
void readperson(AddressBook* abs)
{
	cout << "请输入要修改的联系人姓名：" << endl;
	string p;
	int i = 0;
	int a = 0;
	cin >> p;
	int h = taxtperson(abs, p);
	cout << h;
	if (h != -1)
	{
		cout << "修改内容" << "\t" << "请输入：" <<  endl;
		cout << "姓名    " << "\t" << "       1" << endl;
		cout << "性别    " << "\t" << "       2" << endl;
		cout << "年龄    " << "\t" << "       3" << endl;
		cout << "电话号码" << "\t" << "       4" << endl;
		cout << "结束删除" << "\t" << "       0" << endl;
		while (1) {
			cin >> i;
			switch (i) {
			case 0:
				system("pause");
				system("cls");
				return;
			case 1:
				cout << "请输入新的姓名：" << endl;
				cin >> p;
				abs->p[h].name = p;
				break;
			case 2:
				cout << "请输入新的性别：" << endl;
				cin >> p;
				abs->p[h].sex = p;
				break;
			case 3:
				cout << "请输入新的年龄：" << endl;
				cin >> a;
				abs->p[h].age = a;
				break;
			case 4:
				cout << "请输入新的电话号码：" << endl;
				cin >> p;
				abs->p[h].phone = p;
				break;
			default:
				cout << "输入错误";
			}
			cout << "请再次输入要修改的数字：" << endl;
		}
}
	else
	{
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
		}
void cleanperson(AddressBook* abs)
{
	abs->size = 0;
	cout << "清空完成" << endl;
	system("pause");
	system("cls");
	}
void showMenu() {
	cout << "****************************" << endl;
	cout << "*****   1.添加联系人   *****" << endl;
	cout << "*****   2.显示联系人   *****" << endl;
	cout << "*****   3.删除联系人   *****" << endl;
	cout << "*****   4.查找联系人   *****" << endl;
	cout << "*****   5.修改联系人   *****" << endl;
	cout << "*****   6.清空联系人   *****" << endl;
	cout << "*****   0.退出通讯录   *****" << endl;
	cout << "****************************" << endl;
}
int main() {
    
	AddressBook abs;
	abs.size = 0;

	
	int n;
	while (1) {
	showMenu();
	cout << "请输入功能选项（0--6）" << endl;
	cin >> n;
switch (n) {

case 1:
	cout << "添加联系人" << endl;
    addperson(&abs);
	break;


case 2:	
	cout << "显示联系人" << endl;
    showperson(&abs);
	break;


case 3:		
	cout << "删除联系人" << endl;
	deleteperson(&abs);
	break;


case 4:
	cout << "查找联系人" << endl;
	findperson(&abs);
	break;


case 5:
	cout << "修改联系人" << endl;
	readperson(&abs);
	break;


case 6:
	cout << "清空联系人" << endl;
	cleanperson(&abs);
	break;


case 0:
	cout << "欢迎下次使用！！！" << endl;
    system("pause");
	return 0;
	break;


default:
cout << "输入错误" << endl;
system("pause");
system("cls");
break;
}	
	}
}