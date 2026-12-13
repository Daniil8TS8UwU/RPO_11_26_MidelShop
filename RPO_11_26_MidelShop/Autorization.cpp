#include "Authorization.hpp"

void Start()
{
	srand(time(NULL));
	while (true)
	{
		if (Login())
		{
			if (currentStatus == L"SuperAdmin")
			{
				CreateStorage();
				SuperAdminMenu();
			}
			else if (currentStatus == L"Admin")
			{
				//0w0
			}
			else if (currentStatus == L"User")
			{
				//0w0
			}
			else 
			{
				std::wcerr << L"\n\n_CURRENT_STATUS_LOGIN_ERROR_\n\n";
			}
		}
		else
		{
			system("cls");
			std::wcout << L"\n\n\n\t\t\t= Всего доброго! :) =\n\n\n";
			Sleep(1500);
			break;
		}
	}
}

bool Login()
{
	std::wstring login, pass;

	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\t= Добро пожаловать! =\n\n\t\t-={ ТВОРЧЕСКАЯ СТУДИЯ }=- \n\t\t   (Товары для хобби)\n\n\n";
		std::wcout << L"\n\t= Введите логин или \"exit\" для выхода = -- ";
		Getline(login);

		if (login == L"exit" || login == L"Exit")
		{
			return false;
		}
		else
		{
			std::wcout << L"\n\t= Введите пароль = -- ";
			Getline(pass);
			
			for (size_t i = 0; i < userSize; i++)
			{
				if (login == loginArr[i] && pass == passArr[i])
				{
					std::wcout << L"\n\t= Добро пожаловать =" << loginArr[i] << L" =\n";
					std::wcout << L"\n\t= Ваш уровень доступа: " << statusArr[i] << L" =\n";
					currentId = userIdArr[i];
					currentStatus = statusArr[i];
					return true;
				}
			}
			std::wcout << L"\n\t= Неверный логин или пароль! Повторите попытку =\n\n";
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

		std::wcout << L"\n\n\t\t -= { ТВОРЧЕСКАЯ СТУДИЯ } =- "; //доделать

		std::wcout << L"\n\n\t1 -- Начать продажу";
		std::wcout << L"\n\t2 -- Показать склад";
		std::wcout << L"\n\t3 -- Пополнить товары";
		std::wcout << L"\n\t4 -- Списать товар";
		std::wcout << L"\n\t5 -- Изменить цены";
		std::wcout << L"\n\t6 -- Редактировать склад";
		std::wcout << L"\n\t7 -- Редактировать сотрудников";
		std::wcout << L"\n\t8 -- Показать прибыль";
		std::wcout << L"\n\t0 -- Выход";
		std::wcout << L"\n\n\tВвод: ";
		Getline(choose);
		
		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2" && sizeSt > 0)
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

		}
		else if (choose == L"0")
		{

		}
		else
		{
			Error();
		}
	}
}