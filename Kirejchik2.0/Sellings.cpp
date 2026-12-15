#include "Sellings.hpp"

	size_t checkSize = 0;
	size_t* idArrCheck = nullptr;
	std::wstring* nameArrCheck = nullptr;
	size_t* countArrCheck;
	double* priceArrCheck;
	double* totalPriceArrCheck;

	double cashIncome = 0.0;
	double nonCashIncome = 0.0;
	double cashBox = rand() % 10000 + 13337;

	void Selling()
	{
		std::wstring chooseId, chooseCount, choose, chooseMoney;
		size_t count = 0;
		bool IsSellingBegin = false;
		int id = 0, cardChange = 0, sleepTimer = 0;
		double totalSum = 0, money = 0;
	
		 
		while (true)
		{
			ShowStorage();

			std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
			Getline(chooseId);


			if ((chooseId == L"exit" || chooseId == L"Exit") && !IsSellingBegin)
			{
				std::wcout << L"Выход без покупок \n\n";
				Sleep(1500);
				return;
			}

			else if (chooseId == L"exit" || chooseId == L"Exit")
			{
				system("cls");
				PrintCheck(totalSum);
				std::wcout << L"Подтвердить покупку?\n1 - ДА\n2 - НЕТ\n\n /Ввод: ";
				Getline(choose);
				if (choose == L"1")
				{
					while (true)
					{
						system("cls");
						PrintCheck(totalSum);
						std::wcout << L"Выберите способ оплаты\n1 - Наличные\n2 - Картой\n\nВвод: ";
						Getline(choose);
						if (choose == L"1")
						{
							std::wcout << L"Введите кол-во наличных: ";
							Getline(choose);
								if (IsNumber(chooseMoney))
								{
									money = std::stod(chooseMoney);
									if (money < totalSum)
									{
										std::wcout << L"Недостаточно средств!\n\n";
										Sleep(1400);
									}
									else if (money - totalSum > cashBox)
									{
										std::wcout << L"Нет возмоэжности выбрать сдачу. Повторите попытку\n\n";
										Sleep(2000);
									}
									else
									{
										std::wcout << L"Принято: " << money << L"\n";
										Sleep(700);
										std::wcout << L"Спасибо за покупку! Ваша сдача: " <<
											money - totalSum << L"рублей\n\n";
										system("pause");
										cashBox += totalSum;
										cashIncome += totalSum;
										salesArr[CurrentId] += totalSum;
											for (size_t i = 0; i < checkSize; i++)
											{
												currentStoragesize -= countArrCheck[i];
											}
											CheckArrDeleted();
											return;
									}
								}
						}
						else if (choose == L"2")
						{
							cardChange = rand() % 100 + 1;
							sleepTimer = 100;
							std::wcout << L"Приложите карты\n\n";
							system("pause");
							if (cardChange <= 69)
							{
								for (size_t i = 5; i > 0; i--)
								{
									Beep(1 * 160,
										500);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"Соединение не установлено. Повторите попытку\n\n";
								Sleep(1400);
							}
							else
							{
								for (size_t i = 5; i > 0; i--)
								{
									Beep(1 * 160,
										500);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"Оплата прошла успешно!\n\n";
								Sleep(1400);
								nonCashIncome += totalSum;
								salesArr[CurrentId] += totalSum;
								for (size_t i = 0; i < checkSize; i++)
								{
									currentStoragesize -= countArrCheck[i];
								}
								CheckArrDeleted();
								return;
							}

						}
						else if (choose == L"3")
						{

						}
						else if ((choose == L"Чупэп" || choose == L"чупэп") && (CurrentStatus == L"admin" || CurrentStatus == L"Sadmin"))
						{
							std::wcout << L"чек оплачен\n";
							Sleep(1330);
							for (size_t i = 0; i < checkSize; i++)
							{
								currentStoragesize -= countArrCheck[i];
							}
							CheckArrDeleted();
							return;
						}
						else
						{

						}
					}
				}
				else if (choose == L"2")
				{
					break;
				}
				else if (choose == L"3")
				{
					for (size_t i = 0; i < checkSize; i++)
					{
						countArr[idArrCheck[i]-1] = countArrCheck[i];
					}
					CheckArrDeleted();
					std::wcout << L"Отмена покупки\n\n";
					Sleep(600);
					return;
				}
				else
				{
					Err();
				}
			}

			else if (IsNumber(chooseId)) 
			{
				id = std::stoi(chooseId) - 1;
				if (id < 0 || id > sizeSt - 1)
				{
					Err();
				}
				else
				{
					std::wcout << L"Введите кол-во товара для покупки \"0\" для выбора другого товара ";
					Getline(chooseCount);
					if (IsNumber(chooseCount))
					{
						count = std::stoull(chooseCount);
						if (count < 1 || count > countArr[id])
						{
							std::wcout << L"Ошибка для кол-во товара. Осталось на складе: "
								<< countArr[id] << L"\n";
						}
						else
						{
							int checkId = IsNotSafe(id, idArrCheck, checkSize);
							if (checkId < 0 )
							{
								ArrPushBack(idArrCheck, checkSize);
								ArrPushBack(nameArrCheck, checkSize);
								ArrPushBack(priceArrCheck, checkSize);
								ArrPushBack(countArrCheck, checkSize);
								ArrPushBack(totalPriceArrCheck, checkSize);

								checkSize++;

								idArrCheck[checkSize - 1] = idArr[id];
								nameArrCheck[checkSize - 1] = nameArr[id];
								countArrCheck[checkSize - 1] = count;
								priceArrCheck[checkSize - 1] = priceArr[id];
								totalPriceArrCheck[checkSize - 1] = count * priceArr[id];
								countArr[id] -= count;
								totalSum += count * priceArr[id];
							}
							else
							{
								countArrCheck[checkId] += count;
								totalPriceArrCheck[checkId] += count * priceArr[id];
								countArr[checkId] -= count;
								totalSum += count * priceArr[id];

							}
							std::wcout << L"Товар добавлен в чек\n";
							Sleep(700);
							if (!IsSellingBegin)
							{
								IsSellingBegin = true;
							}
						}
					}
				}

			}
			
		}
	}

	void PrintCheck(const double& totalSum)
	{
		
		std::wcout << L"\n\n% ID\t" << std::left << std::setw(40) << L"Название товара:\t\t" <<
			L"Цена за ед.\t" << L"Кол-во\t\t" << L"Итого\n\n";
		for (size_t i = 0; i < checkSize; i++)
		{
			std::wcout << i + 1 << L" " << idArrCheck[i] << L"\t" << std::left << std::setw(40) <<
				nameArrCheck[i] << L"\t\t" << std::fixed << std::setprecision(2) << priceArrCheck[i] <<
				L"\t\t" << countArrCheck[i] << L"\t\t" << totalPriceArrCheck[i] << L"\n";
		}
		std::wcout << L"\n\nИтого к оплате: " << totalSum << L"\n\n";

		
	}

	void CheckArrDeleted()
	{
		delete[] idArrCheck;
		delete[] nameArrCheck;
		delete[] countArrCheck;
		delete[] priceArrCheck;
		delete[] totalPriceArrCheck;

		idArrCheck = nullptr;
		nameArrCheck = nullptr;
		countArrCheck = nullptr;
		priceArrCheck = nullptr;
		totalPriceArrCheck = nullptr;

		checkSize = 0;
	}

	void ShowIncome()
	{
		system("cls");
		std::wcout << L"Наличие в кассе: " << cashBox << L"\n";
		std::wcout << L"Доход за безналичный расчёт: " << nonCashIncome << L"\n";
		std::wcout << L"Доход за наличный расчет: " << cashIncome << L"\n\n";
		std::wcout << L"Ваши продажи: " << salesArr[CurrentId] << L"\n";
		std::wcout << L"Ваша премия: " << salesArr[CurrentId] * 0.01 << L"\n";
		std::wcout << L"Ваши штрафы: " << fineArr[CurrentId] << L"\n\n";
		std::wcout << L"Общий доход смены: " << cashIncome + nonCashIncome << L"\n\n";
		system("pause");
	}
