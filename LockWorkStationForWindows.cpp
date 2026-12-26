#include <bits/stdc++.h>
#include <windows.h>
#include <conio.h>
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define pii pair<int, int>
#define pll pair<long long, long long>
using namespace std;
const int P = 133;
unsigned long long hash1 = 0, hash2 = 0;

void cls2(void){
    COORD coord = {0, 0};
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    DWORD counter;
    FillConsoleOutputCharacterA(GetStdHandle(STD_OUTPUT_HANDLE), ' ',
        csbi.dwSize.X * csbi.dwSize.Y, coord, &counter);
    FillConsoleOutputAttribute(GetStdHandle(STD_OUTPUT_HANDLE),
        csbi.wAttributes, csbi.dwSize.X * csbi.dwSize.Y, coord, &counter);
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void cls(){
	HANDLE Hconsole = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD coordScreen = {0, 0};
	SetConsoleCursorPosition(Hconsole, coordScreen);
}

inline void input(int &n)
{
	cin >> n;
}

inline void output(int n, char c)
{
	cout << n << c;
}

inline void output(char c)
{
	cout << c;
}

int main()
{
//	freopen("password.txt", "w", stdin);
	ios_base::sync_with_stdio(0);
	cin.tie(0ll), cout.tie(0ll);
	srand((unsigned) time (NULL));
	char c;int cnt = 0;string s = "net user administrator ";
	cout << "请输入密码：" << endl; 
	while (c != 13)
	{
		while (!_kbhit()){}
		c = getch();
		cls();
		if (c == 13)
		{
			break;
		}
		cnt++;
		s.push_back(c);
		cout << "请输入密码："; 
		for (int i = 1; i <= cnt; i++)
		{
			cout << "*";
		}
		cout << endl;
		hash1 = hash1 * P + c - 8;
	}
	system("cls");
	c = 0;cnt = 0;
	cout << "请再次输入密码：" << endl; 
	while (c != 13)
	{
		while (!_kbhit()){}
		c = getch();
		cls();
		if (c == 13)
		{
			break;
		}
		cnt++;
//		s.push_back(c);
		cout << "请再次输入密码："; 
		for (int i = 1; i <= cnt; i++)
		{
			cout << "*";
		}
		cout << endl;
		hash2 = hash2 * P + c - 8;
	}
	if (hash1 == hash2)
	{
		system("cls");
		cout << "正在锁屏......" << endl;
		Sleep(1000);
		system(s.data());
		LockWorkStation();
	}
	else
	{
		system("cls");
		cout << "出错了......" << endl;
		Sleep(1000);
	}
	return 0;
}
