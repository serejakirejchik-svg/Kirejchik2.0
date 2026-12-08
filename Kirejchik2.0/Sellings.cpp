#include "Sellings.hpp"

	size_t checkSize = 0;
	size_t* idArrCheck = nullptr;
	std::wstring* nameArrCheck = nullptr;
	size_t countArrCheck;
	double* priceArrCheck;
	double* totalPriceArrCheck;

	double cashIncome = 0.0;
	double nonCashIncome = 0.0;
	double cashBox = rand() % 10000 + 13337;

	void Selling()
	{
		std::wstring chooseId;
		bool IdSellingBegin = false;
		int id = 0;

		while (true)
		{
			ShowStorage();

			std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
			Getline(chooseId);


			if (chooseId == L"exit" || chooseId == L"Exit")
			{
				std::wcout << L"Выход без покупок \n\n";
				Sleep(1500);
				return;
			}

			else if (chooseId == L"exit" || chooseId == L"Exit")
			{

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
					//Остановка "Игорь ИДИ убейся"!!
				}

			}
			
		}
	}
