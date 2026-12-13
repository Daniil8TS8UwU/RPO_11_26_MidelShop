#include "Sellings.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double totalSum = 0.0;
double cashBox = rand() % 10000000 + 8000000;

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
			while (true)
			{


				system("cls");
				PrintCheck(totalSum);
				std::wcout << L"Подтвердить покупку?\n1 - Да\n2 - Добавить ещё товары\n3 - Отмена покупки\n\n"
					<< L"Ввод: ";
				Getline(choose);
				if (choose == L"1")
				{

				}
				else  if (choose == L"2")
				{
					break;
				}
				else  if (choose == L"3")
				{
					for (size_t i = 0; i < checkSize; i++)
					{
						countArr[idArrCheck[i] - 1] += countArrCheck[i];
					}
					CheckArrDeleter();
					std::wcout << L"Отмена покупки\n";
					Sleep(1000);
					return;
				}
				else
				{

				}
			}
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
				std::wcout << L"Введите кол-во товара для покупки или \"0\" для завершения покупок: ";
				Getline(chooseCount);
				if (chooseCount == L"0")
				{

					std::wcout << L"Отмена\n\n";
					Sleep(911);

				}
				else if (IsNumber(chooseCount))
				{
					count = std::stoull(chooseCount);
					if (count < 1 || count > countArr[id])
					{
						std::wcout << L"Ошибка кол-ва. Остаток товара на складе: " << countArr[id] << L"\n";
						Sleep(1200);
					}
				}
				else
				{
					int checkId = IsNotSame(id, idArrCheck, checkSize);
					if (checkId < 0)
					{
						ArrPushBack(idArrCheck, checkSize);
						ArrPushBack(nameArrCheck, checkSize);
						ArrPushBack(countArrCheck, checkSize);
						ArrPushBack(priceArrCheck, checkSize);
						ArrPushBack(totalPriceArrCheck, checkSize);
						checkSize++;
						idArrCheck[checkSize - 1] = idArr[id] - 1;
						nameArrCheck[checkSize - 1] = nameArr[id];
						countArrCheck[checkSize - 1] = count;
						priceArrCheck[checkSize - 1] = priceArr[id];
						totalPriceArrCheck[checkSize - 1] += count * priceArr[id];
						countArr[id] -= count;
						totalSum += count * priceArr[id];

					}
					else
					{
						countArrCheck[checkId] += count;
						totalPriceArrCheck[checkId] += count * priceArr[id];
						countArr[id] -= count;
						totalSum += count * priceArr[id];

					}
					std::wcout << L"Товар добавлен в чек\n";
					if (!IsSellingBegin)
					{
						IsSellingBegin = true;
					}
					Sleep(800);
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
			<< nameArrCheck[i] << L"\t" << std::fixed << std::setprecision(2)
			<< priceArrCheck[i] << L"\t" << countArrCheck[i] << L"\t\t"
			<< totalPriceArrCheck[i] << L"\n";
	}
	std::wcout << L"\n\n\tИтого к оплате: " << totalSum << "\n\n";
}

void CheckArrDeleter()
{
	delete[]idArrCheck;
	delete[]nameArrCheck;
	delete[]countArrCheck;
	delete[]priceArrCheck;
	delete[]totalPriceArrCheck;
	idArrCheck = nullptr;
	nameArrCheck = nullptr;
	countArrCheck = nullptr;
	priceArrCheck = nullptr;
	totalPriceArrCheck = nullptr;

}