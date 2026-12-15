#include "Accounts.hpp"


size_t Usersize = 3;
size_t CurrentId = 0;
std::wstring CurrentStatus;


std::wstring* LoginArr = new std::wstring[Usersize]{ L"admin", L"user1", L"user2" };
std::wstring* PassArr = new std::wstring[Usersize]{ L"admin", L"user1", L"user2" };
std::wstring* StatusArr = new std::wstring[Usersize]{ L"Sadmin", L"Admin", L"User" };


size_t* UserId = new size_t[Usersize](0,1, 2);

double* salesArr = new double[Usersize] {};
double* fineArr = new double[Usersize] {};

size_t maxLogin = 12;
size_t minLogin = 5;
size_t maxPass = 16;
size_t minPass = 8;
  
std::unordered_set<wchar_t>loginSymbols;
std::unordered_set<wchar_t>passSymbols;

bool isSetCreated = false;

void ShopUsers(int mode)
{
	if (mode == 0)
	{
		system("cls");

		std::wcout << L"Id\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass)
			<< L"Пароль\t" << std::setw(StatusArr[0].size() + 2) << L"Роль\t\t\t" << L"Продажи\t" << 
			L"Штраф\n\n";
		//закончили тут !!!! *___________________________________*
		for (size_t i = 0; i < Usersize; i++)
		{
			std::wcout << UserId[i] << L"\t" << std::left << std::setw(maxLogin) << LoginArr[i] << L"\t"
				<< std::setw(maxPass) <<    PassArr[i] << L"\t" << std::setw(StatusArr[0].size() + 2)
				<<        StatusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) <<   salesArr[i]
				<< L"\t\t" <<         fineArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		
	}
	else if (mode == 1)
	{
		system("cls");

		std::wcout << L"Id\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass)
			<< L"Пароль\t" << std::setw(StatusArr[0].size() + 2) << L"Роль\t\t\t" << L"Продажи\t" <<
			L"Штраф\n\n";
		//закончили тут !!!! *___________________________________*
		for (size_t i = 0; i < Usersize; i++)
		{
			std::wcout << UserId[i] << L"\t" << std::left << std::setw(maxLogin) << LoginArr[i] << L"\t"
				<< std::setw(maxPass) << PassArr[i] << L"\t" << std::setw(StatusArr[0].size() + 2)
				<< StatusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i]
				<< L"\t\t" << fineArr[i] << L"\n";
		}
		std::wcout << L"\n\n";

	}
}


void ChangeAccounts()
{
	if (!isSetCreated)
	{
		CreatedSet();
	}
	std::wstring choose;
	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\t\t\tРедактор учетных записей \"Краб с крабом\"\n\n";
		std::wcout << L"1 - Создать новый аккаунт\n2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n4 - Изменить уровень доступа\n";
		std::wcout << L"5 - Редактировать премии и штрафы сотрудников\n";
		std::wcout << L"6 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход!\n\n";

		std::wcout << L"Ввод:";

		Getline(choose);

		if (choose == L"1")
		{
			CreateNewAccount();
		}
		else if (choose == L"2")
		{
			ShopUsers();
			system("pause");
		}
		else if (choose == L"3")
		{
			ChangePass();
		}
		else if (choose == L"4")
		{
			ChangeStatus();
		}
		else if (choose == L"5")
		{
			ChangeFine();
		}
		else if (choose == L"6")
		{
			DeleteAccount();
		}
		else if (choose == L"7")
		{

		}
		else if (choose == L"8")
		{

		}
		else if (choose == L"0")
		{
			std::wcout << L"Выход из редактирования учетных записей";
			Sleep(1500);
		}
		else
		{
			std::wcout << L"\n\nНеккоректный ввод!!!";
			Sleep(2000);
		}
	}
}

void CreateNewAccount()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;

	while (true)
	{
		while (true) // !
		{
			system("cls");
			std::wcout << L"Введите логин для нового пользователя или \"exit\" для выхода\n";
			Getline(chooseLogin);
			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}
			else if (CheckLogin(chooseLogin)) //ТУТ unordered_set
			{
				break;
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите пароль для нового пользователя или \"exit\" для выхода";
			Getline(choosePass);
			if (choosePass == L"exit" || choosePass == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}
			if (CheckPass(choosePass)) //ТУТ unordered_set
			{
				break;
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите роль для нового пользователя или \"exit\" для выхода";
			std::wcout << L"1 - Сотрудники\n2 - Администратор\n\nВвод: ";
			Getline(choose);
			if (choose == L"exit" || choose == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}

			if (choose == L"1")
			{
				chooseStatus == L"user1";
				break;
			}
			else if (choose == L"2")
			{
				std::wcout << L"Для подтверждения введите пароль СуперАдминистратора: ";
				Getline(choose);
				if (choose == PassArr[0])
				{
					chooseStatus == L"admin";
					break;
				}
				else
				{
					Err();
				}
			}
			else
			{
				Err();
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Логин: " << chooseLogin << L"\n\n";
			std::wcout << L"Пароль: " << choosePass << L"\n\n";
			std::wcout << L"Роль: " << chooseStatus << L"\n\n";
			std::wcout << L"Подтвержить?\n\n1 - ДА\n2 - НЕТ\n\nВвод: ";
			Getline(choose);
			if (choose == L"1")
			{
				std::wcout << L"Создание учетной записи";

				for (size_t i = 0; i < 3; i++)
				{
					Sleep(666);
					std::wcout << L".";
				}
				Sleep(666);

				ArrPushBack(UserId, Usersize);
				ArrPushBack(LoginArr, Usersize);
				ArrPushBack(PassArr, Usersize);
				ArrPushBack(StatusArr, Usersize);
				ArrPushBack(fineArr, Usersize);
				ArrPushBack(salesArr, Usersize);
				Usersize++;

				UserId[Usersize - 1] = Usersize - 1;
				LoginArr[Usersize - 1] = chooseLogin;
				PassArr[Usersize - 1] = choosePass;
				StatusArr[Usersize - 1] = chooseStatus;
				fineArr[Usersize - 1] = 0.0;
				salesArr[Usersize - 1] = 0.0;

				std::wcout << L"Учетная запись создана\n\n";
				Sleep(1500);
				break;

			} 
			if (choose == L"2")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				break;
			}
			else
			{
				Err();
			}
		}
	}
}

bool CheckPass(const std::wstring& pass)
{
	if (pass.size() < minPass || pass.size() > maxPass)
	{
		std::wcout << L"Ошибка длины пароля! Допустимо от " << minPass <<
			L"до " << maxPass << L" символов\n\n";
		return false;
	}

	if (!IsNotSafe(pass, PassArr, Usersize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}
	int symbolCount = 0, letterCount = 0, letterCapCount = 0, numberCount = 0;
	for (size_t i = 0; i < pass.size(); i++)
	{
		if (!passSymbols.count(pass[i]))
		{
			std::wcout << L"Неккоректные символы в логике\nДопустимые символы: A-Z, a-z, 0-9\n\n";
			Sleep(1777);
			return false;
		}
		if (!std::iswdigit(pass[i]) && numberCount < 2)
		{
			numberCount++;
		}
		else if (pass[i] >= L'A' && pass[i] <= L'Z' && letterCapCount < 1)
		{
			letterCapCount++;
		}
		else if (pass[i] >= L'a' && pass[i] <= L'z' && letterCount < 4)
		{
			letterCount++;
		}
		else
		{
			symbolCount++;
		}
	}
	if (symbolCount > 0 && letterCount > 3 && letterCapCount > 0 && numberCount > 1)
	{
		return true;
	}
	else
	{
		std::wcout << L"Неккоректный пароль! Минимальные требования:\n\n";
		std::wcout << L"цифры - 2 и более\n";
		std::wcout << L"Нижний регистр букв - 4 и более\n";
		std::wcout << L"Верхний регистр букв - 1 и более\n";
		std::wcout << L"Специальные символы - 1 и более\n\n";
		Sleep(5000);
		return false;
	}
}

bool CheckLogin(const std::wstring& login)
{
	if (login.size() < minLogin || login.size() > maxLogin)
	{
		std::wcout << L"Ошибка длины логина! Допустимо от " << minLogin <<
			L"до " << maxLogin << L" символов\n\n";
		return false;
	}
	

	if (!IsNotSafe(login, LoginArr, Usersize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}
	int count = 0;
	for (size_t i = 0; i < login.size(); i++)
	{
		if (!loginSymbols.count(login[i]))
		{
			std::wcout << L"Неккоректные символы в логике\nДопустимые символы: A-Z, a-z, 0-9\n\n";
			Sleep(1777);
			return false;
		}
		else if (!std::iswdigit(login[i]) && count < 5)
		{
			count++;
		}
	}
	if (count >= 4)
	{
		return true;
	}
	else
	{
		std::wcout << L"Слишком мало символов! Минимум 4 символа верхнего или нижнего регистра!\n\n";
		Sleep(1444);
		return false;
	}
}

void CreatedSet()
{
	for (wchar_t i = L'0'; i <= L'9'; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = L'A'; i <= L'Z'; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = L'a'; i <= L'z'; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = L'!'; i <= L'~'; i++)
	{
		passSymbols.insert(i);
	}
	isSetCreated = true;
}

void ChangePass()
{
	std::wstring chooseId, choose, currentPass, newPass, verifyPass;
	int id = 0;
	while (true)
	{
		if (CurrentStatus == L"Sadmin")
		{
			ShopUsers();
		}
		else if (CurrentStatus == L"admin")
		{
			ShopUsers(1);
		}
		else
		{
			std::wcerr << L"\n\n_CHANGE_PASS_ACCESS_ERROR_\n\n";
		}

		system("cls");
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода\n";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена смены пароля\n\n";
			Sleep(1500);
			return;
		}

		if (CurrentStatus == L"Sadmin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 0 || id > Usersize - 1)
			{
				Err(); continue;
			}
		}
		else if (CurrentStatus == L"admin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 0 || id > Usersize - 1)
			{
				Err(); continue;
			}
		}
		else
		{
			continue;
		}
		system("cls");
		std::wcout << L"Введите старый пароль: ";
		Getline(currentPass);
		std::wcout << L"Введите новый пароль: ";
		Getline(newPass);
		std::wcout << L"Подтвердите новый пароль: ";
		Getline(verifyPass);
			
		if (currentPass == PassArr[id] && CheckPass(newPass) && newPass == verifyPass)
		{
			while (true)
			{
				system("cls");
				std::wcout << PassArr[id] << L"----->" <<
				newPass << L"\n\n";
				std::wcout << L"Подтвердить?\n 1 - Да\n2 - Нет\n\nВвод: ";
				Getline(choose);
				if (choose == L"1")
				{
					std::wcout << L"Успешное изменение пароля\n\n";
					PassArr[id] = newPass;
					Sleep(1500);
					break;
				}
				else if (choose == L"2")
				{
					std::wcout << L"Отмена изменения пароля" << PassArr[id] << L"\n";
					Sleep(1500);
					break;
				}
				else
				{
					Err();
				}
			}
		}
		else
		{
			Err();
				
		}
	}
}

void ChangeStatus()
{
	std::wstring chooseId, choose, chooseStatus;
	int id = 0;
	while (true)
	{
		if (CurrentStatus == L"Sadmin")
		{
			std::wcout << L"У тебя недостаточно полнолмочий\n\n";
			Sleep(1500);
			return;

		}

		ShopUsers(1);
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода\n";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена смены роли\n\n";
			Sleep(1500);
			return;
		}
		
		if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 0 || id > Usersize - 1)
			{
				Err();
			}
			else
			{
				while (true)
				{
					system("cls");
					std::wcout << L"Введите роль для нового пользователя или \"exit\" для выхода";
					std::wcout << L"1 - Сотрудники\n2 - Администратор\n\nВвод: ";
					Getline(choose);
					if (choose == L"exit" || choose == L"Exit")
					{
						std::wcout << L"Отмена создания учетной записи\n\n";
						Sleep(1500);
						return;
					}

					if (choose == L"1")
					{
						chooseStatus == L"User";
						break;
					}
					else if (choose == L"2")
					{
						std::wcout << L"Для подтверждения введите пароль СуперАдминистратора: ";
						Getline(choose);
						if (choose == PassArr[0])
						{
							chooseStatus == L"admin";
							break;
						}
						else
						{
							Err();
						}
					}
					else
					{
						Err();
					}
				}

				while (true)
				{
					system("cls");
					std::wcout << StatusArr[id] << L"----->" <<
					chooseStatus << L"\n\n";
					std::wcout << L"Подтвердить?\n 1 - Да\n2 - Нет\n\nВвод: ";
					Getline(choose);
					if (choose == L"1")
					{
						std::wcout << L"Успешное изменение роли\n\n";
						StatusArr[id] = chooseStatus;
						Sleep(1500);
						break;
					}
					else if (choose == L"2")
					{
						std::wcout << L"Отмена изменения роли" << StatusArr[id] << L"\n";
						Sleep(1500);
						break;
					}
					else
					{
						Err();
					}
				} //!
			}
		}
	}
}

void DeleteAccount()
{
	std::wstring chooseId, choose, pass, verifyPass;
	int id = 0;

	while (true)
	{

		ShopUsers(2);
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Завершение операции удаления аккаунта \n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > Usersize - 1)
			{
				Err();
			}
			else if (CurrentStatus == L"Sadmin" && StatusArr[id] == L"admin")
			{
				std::wcout << L"Вы не можеет удалить другого администратора\n\n";
				Sleep(1555);

			}
			else
			{
				while (true)
				{
					system("cls");
					std::wcout << L"Удалить пользователя " << LoginArr[id] <<
						L"\nВведите свой пароль или \"exit\" для выхода: ";
					Getline(pass);
					if (pass == L"exit" || pass == L"Exit")
					{
						std::wcout << L"Отмена удаления пользователя";
						Sleep(1550);
						return;
					}
					std::wcout << L"Повторите ввод пароля: ";
					Getline(verifyPass);
					if (pass == PassArr[CurrentId] && pass == verifyPass)
					{
						std::wcout << L"Удаление пользователя";
						for (size_t i = 0; i < 3; i++)
						{
							Sleep(666);
							std::wcout << L".";
						}
						Sleep(668);

						ArrDeleteByIndex(UserId, Usersize, id);
						ArrDeleteByIndex(LoginArr, Usersize, id);
						ArrDeleteByIndex(PassArr, Usersize, id);
						ArrDeleteByIndex(StatusArr, Usersize, id);
						ArrDeleteByIndex(fineArr, Usersize, id);
						Usersize--;

						for (size_t i = 0; i < Usersize; i++)
						{
							UserId[i] - 1;
						}if (id < CurrentId)
						{
							CurrentId--;
						}
						std::wcout << L"Товар успешно удален\n\n";
						Sleep(1336);
						continue;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}

void ChangeFine()
{
	std::wstring chooseId, choose, chooseFine;
	int id = 0;
	double fine = 0.0;
	while (true)
	{
		if (CurrentStatus != L"Sadmin")
		{
			std::wcout << L"У тебя недостаточно полнолмочий\n\n";
			Sleep(1500);
			return;

		}

		ShopUsers(1);
		std::wcout << L"Введите ID пользователя или \"exit\" для выхода\n";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена выдачи штрафа\n\n";
			Sleep(1500);
			return;
		}

		if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1 || id > Usersize - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите сумму штрафа: ";
				Getline(chooseFine);
				if (IsNumber(chooseFine))
				{
					fine = std::stod(chooseFine);
					if (fine < 0 && fine > 5000 - fineArr[id])
					{
						Err();
					}
					else
					{
						fineArr[id] += fine;
						std::wcout << L"Штраф успешно выдан!\n";
						Sleep(1400);
					}
				}
			}
		}
	}
}


