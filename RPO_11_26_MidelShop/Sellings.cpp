#include "Sellings.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 4500 + 7000;

void Selling()
{
	std::wstring chooseId, chooseCount;
	int id = 0;
	bool IsSellingBegin = false;
	size_t count = 0;

	while (true)
	{
		std::wcout << L"\n\n= Введите ID товара для попукок или \"exit\" для завершения покупок -- ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit" && !IsSellingBegin)
		{
			std::wcout << L"\n\nВыход без покупоук ";
			Sleep(1600);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			PrintCheck;
			system("pause")
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Error();
			}
			else
			{
				std::wcout << L"Введите кол-во товара для покупок или \"0\" для выбора нового товара -- ";
				Getline(chooseCount);
				if (chooseCount == L"0");
				{
					std::wcout << L" ";
					Sleep(880);
				}
				else (IsNumber(chooseCount))
				{
					count = std::stoll(chooseCount);
					if (count < 1 || count > countArr[id])
					{
						std::wcount << L"Ошибка кол-ва. Остаток на складе: " << countArr[id] <<;
						Sleep(1200);
					}
					else
					{
						int checkId = IsNotSame(id, idArrChek, checkSize);
						if (checkId < 0)
						{
							ArrPushBack(idArrCheck, checkSize)
						}
						else
						{
							countArrCheck[checkId] += count;
							totalPriceArrCheck[checkId] += count * priceArr[id];
							count

						}
						


						}
					}
				}
			}
		}
	}
}

void PrintCheck(const double& totalSum)
{
	std::wcout << L"#  ID\t" << std::left << std::setw(70) << L"Название товара\t\t"
		<< L"Цена за ед.\t" << L"Кол-во\t\t" << L"Итого";
	for (size_t i = 0; i < checkSize; i++)
	{
		std::wcout << i + 1 << " " << idArrCheck[i] << "\t" << std::left << std::setw(40)
			<< nameArrCheck[i] << L"\t" << std::fixe << std::setprecision(2)
			<< priceArrCheck[i] << L"\t" << countArrCheck[i] << L"\t\t"
			<< totalPriceArrCheck[i] << L"\n";
	}
	std::wcount
}