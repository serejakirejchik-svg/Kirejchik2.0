#include "Authorisation.hpp"

void Start()
{
	srand(time(NULL));
	while (true)
	{
		if (Login())
		{
			if (CurrentStatus == L"Sadmin")
			{
				CreateStorage();
				SuperAdminMenu();
			}
			else if (CurrentStatus == L"admin")
			{
				CreateStorage();
				AdminMenu();
			}
			else if (CurrentStatus == L"User")
			{
				CreateStorage();
				UserMenu();
			}
			else
			{
				std::wcerr << L"_CURRENT_STATUS_LOGIN_ERROR_\n\n";
			}
		}
		else
		{
			system("cls");
			std::wcout << L"Всего хорошего. Смена окончена! \n";
			Sleep(1500);

			break;

		}
	}
}


bool Login()
{
	std::wstring login, Pass;

	while (true)
	{
		system("cls");
		std::wcout << L"\t\t Добро Пожаловать !!!! \t\t\n\n\n\t\t Добро пожаловать в Кириешка!!!!!\n\n\n";
		std::wcout << L"Введите логин или \"exit\" для выхода: \n";
		Getline(login);
		if (login == L"exit" || login == L"Exit")
		{
			return false;
		}
		else
		{
			std::wcout << L"Введите пароль: ";
			Getline(Pass);
			for (size_t i = 0; i < Usersize; i++)
			{
				if (login == LoginArr[i] && Pass == PassArr[i])
				{
					std::wcout << L"\nДобро пожаловать " << LoginArr[i] << L"\n\n";
					std::wcout << L"Ваш уровень доступа: " << StatusArr[i] << L"\n\n";
					CurrentId = UserId[i];
					CurrentStatus = StatusArr[i];
					
					return true;
				}
			}
			std::wcout << "Неверный логин или пароль! Попробуйте еще раз. \n\n";
			Sleep(2000);
		}
	}
}

bool Logout()
{
	std::wstring choose;
	while (true)
	{
		system("cls");
		std::wcout << L"Для подтверждения выхода Введите свой пароль или \"exit\" для возврата в меню: ";
		Getline(choose);
		if (choose == L"exit" || L"Exit")
		{
			return false;
		}
		else if (choose == PassArr[CurrentId] || choose == PassArr[0])
		{
			return true;
		}
		else
		{
			Err();
		}
	}
	
}

void AdminMenu()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"1 - Начать продажу\n2 - показать склад\n";
		std::wcout << L"3 - пополнить товары\n4 - Списать товары\n";
		std::wcout << L"5 - Редактировать сотрудников\n6 - Отчет о прибыли\n";
		std::wcout << L"0 - Выход!\n\n";

		std::wcout << L"Ввод:";

		Getline(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2")
		{
			ShowStorage(); system("pause");
		}
		else if (choose == L"3" && sizeSt > 0)
		{
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0)
		{
			RemoveProduct();
		}
		else if (choose == L"5")
		{
			ChangeAccounts();
		}
		else if (choose == L"6")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (Logout())
			{
				break;
			}
		}
		else
		{
			std::wcout << L"\n\nНеккоректный ввод!!!";
			Sleep(2000);
		}
	}
}

void SuperAdminMenu()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"1 - Начать продажу\n2 - показать склад\n";
		std::wcout << L"3 - пополнить товары\n4 - Списать товары\n";
		std::wcout << L"5 - изменить цены\n6 - Редактировать склад\n";
		std::wcout << L"7 - Редактировать сотрудников\n8 - Отчет о прибыли\n";
		std::wcout << L"0 - Выход!\n\n";
		
		std::wcout << L"Ввод:";

		Getline(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2")
		{
			ShowStorage(); system("pause");
		}
		else if (choose == L"3" && sizeSt > 0)
		{
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0)
		{
			RemoveProduct();
		}
		else if (choose == L"5" && sizeSt > 0)
		{
			ChangePrice();
		}
		else if (choose == L"6")
		{
			ChangeStorage();
		}
		else if (choose == L"7")
		{
			ChangeAccounts();
		}
		else if (choose == L"8")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (Logout())
			{
				break;
			}
		}
		else
		{
				std::wcout << L"\n\nНеккоректный ввод!!!";
				Sleep(2000);
		}
	}
}

void UserMenu()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"1 - Начать продажу\n2 - показать склад\n";
		std::wcout << L"3 - Отчет о прибыли\n";
		std::wcout << L"0 - Выход!\n\n";

		std::wcout << L"Ввод:";

		Getline(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0)
		{
			ShowStorage(); system("pause");
		}
		else if (choose == L"3")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (Logout())
			{
				break;
			}
		}
		else
		{
			std::wcout << L"\n\nНеккоректный ввод!!!";
			Sleep(2000);
		}
	}
}


