#include "Authorization.hpp"
#include <io.h> 
#include <fcntl.h> 
#include <iostream>
#include <string>


int main()
{
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);
	


	Start();

	delete[]loginArr;
	delete[]passArr;
	delete[]statusArr;
	delete[]userIdArr;
	delete[]salesArr;
	delete[]fineArr;

	if (isStoregeCreated)
	{
		delete[]idArr;
		delete[]nameArr;
		delete[]countArr;
		delete[]priceArr;
	}

	return 0;
}

/*
	аккаунты: супер админ(владелец), администратор, пользователь
	функции добавления учетки, удаления, редактирования


	авторизация: ввод логина и пароля, смена учетных записей
	
	склад: база данных, редактирование склада

	продажи: попукпа, чеки, оплата*

	служебные_функции: всяка для работы программы

*/

/*
			Творческая студия - товары для хобби
*/


