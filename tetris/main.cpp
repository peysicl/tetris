#include <stdio.h>
#include <windows.h> // API 사용을 위한 헤더
#include <conio.h>

void gotoxy(int x, int y) {
    COORD Pos; // 커서의 좌표를 저장하는 구조체
    Pos.X = x;
    Pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
}


char block_L[2][3] =
{
	{ 1,0,0 },
	{ 1,1,1 },
};

void make_block(int x, int y)
{
		for (int j = 0; j < 2; j++)
		{
			for (int i = 0; i < 3; i++)
			{
				if (block_L[j][i] == 1)
				{
					gotoxy(i + x, j + y);
					printf("*");
				}
				else if (block_L[j][i] == 0)
				{
					gotoxy(i +x, j + y);
					printf("-");
				}
			}
		}
}



void delete_block(int x, int y)
{
	for (int j = 0; j < 2; j++)
	{
		for (int i = 0; i < 3; i++)
		{
			if (block_L[j][i] == 1)
			{
				gotoxy(i + x, j + y);
				printf("-");
			}
			else if (block_L[j][i] == 0)
			{
				gotoxy(i + x, j + y);
				printf("-");
			}
		}
	}
}



void main()
{
 //   gotoxy(0, 0); 
 //   printf("*");

	//Sleep(300); //300ms 대기
 //   printf("*");

 //   Sleep(300);
 //   printf("*");

 //   Sleep(300);
 //   printf("*");

 //   Sleep(300);
 //   printf("*");


 //   //----------------------------------
 //   // 별 하나씩 지우기
 //   Sleep(300);
 //   printf("\b \b");
 //   Sleep(300);
 //   printf("\b \b");
 //   Sleep(300);
 //   printf("\b \b");
 //   Sleep(300);
 //   printf("\b \b");
 //   Sleep(300);
 //   printf("\b \b");

	//for (int i = 0; i < 5; i++)
	//{
	//	Sleep(300);
	//	printf("\b \b");
	//}
 
	//for (int j = 0; j < 5; j++)
	//{
	//	Sleep(1000);
	//	printf("*\t");
	//}
	//for (int k = 0; k < 5; k++)
	//{
	//	Sleep(1000);
	//	printf("\b\b\b\b\b\b\b\b \b");
	//}

    //------------------------------------------------
  //  for (int i = 0;i < 5;i++)
  //  {
  // 
		//gotoxy(i, 0);

		//printf("*");

  //      Sleep(300);
  //  }

  //  for (int i = 0;i < 5;i++)
  //  {

  //      gotoxy(4-i, 0);

  //      printf(" ");

  //      Sleep(300);
  //  }



	//for (int k = 0;k < 10;k++)
	//{
	//	for (int j = 0; j < 4; j++)
	//	{
	//		for (int i = 0; i < 4; i++)
	//		{
	//			if (block_L[j][i] == 1)
	//			{
	//				gotoxy(i, j + k);
	//				printf("*");
	//			}
	//			else if (block_L[j][i] == 0)
	//			{
	//				gotoxy(i, j + k);
	//				printf("-");
	//			}
	//		}
	//	}


	//	Sleep(1000);
	//	for (int j = 0; j < 4; j++)
	//	{
	//		for (int i = 0; i < 4; i++)
	//		{
	//			if (block_L[j][i] == 1)
	//			{
	//				gotoxy(i, j + k);
	//				printf(" ");
	//			}
	//			else if (block_L[j][i] == 0)
	//			{
	//				gotoxy(i, j + k);
	//				printf(" ");
	//			}
	//		}
	//	}
	//}


	//for (int j = 0; j < 4; j++)
	//{
	//	for (int i = 0; i < 4; i++)
	//	{
	//		if (block_L[j][i] == 1)
	//		{
	//			gotoxy(i, j);
	//			printf("*");
	//		}
	//		else if (block_L[j][i] == 0)
	//		{
	//			gotoxy(i, j);
	//			printf("-");
	//		}
	//	}
	//}
	//
	//Sleep(1000);
	//for (int j = 0; j < 4; j++)
	//{
	//	for (int i = 0; i < 4; i++)
	//	{
	//		if (block_L[j][i] == 1)
	//		{
	//			gotoxy(i, j+1);
	//			printf("*");
	//		}
	//		else if (block_L[j][i] == 0)
	//		{
	//			gotoxy(i, j+1);
	//			printf("-");
	//		}
	//	}
	//}

	//Sleep(1000);
	//for (int j = 0; j < 4; j++)
	//{
	//	for (int i = 0; i < 4; i++)
	//	{
	//		if (block_L[j][i] == 1)
	//		{
	//			gotoxy(i, j + 2);
	//			printf("*");
	//		}
	//		else if (block_L[j][i] == 0)
	//		{
	//			gotoxy(i, j + 2);
	//			printf("-");
	//		}
	//	}
	//}



	//for (int i = 0; i < 10; i++)
	//{
	//	make_block(0, i);
	//	Sleep(1000);

	//	delete_block(0, i);
	//	make_block(0, i + 1);
	//}
	



	char background[22][12] =
	{
		{ 1,1,1,1,1,1,1,1,1,1,1,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,0,0,0,0,0,0,0,0,0,0,1 },
		{ 1,1,1,1,1,1,1,1,1,1,1,1 }
	};

	char block_L[4][4] =
	{
		{ 0,0,0,0 },
		{ 0,1,0,0 },
		{ 0,1,1,1 },
		{ 0,0,0,0 }
	};

	void make_background();
	{
		for (int j = 0; j < 22; j++)
		{
			for (int i = 0; i < 12; i++)
			{
				if (background[j][i] == 1)
				{
					gotoxy(i, j);
					printf("*");
				}
				else if (background[j][i] == 0)
				{
					gotoxy(i, j);
					printf("-");
				}
			}
		}
	}

	int x = 3;
	int y = 1;
	int count = 0;

	make_block(x, y);
	while (1)
	{
		//-----------------------------------------
		if (_kbhit())
		{
			char key = _getch();

			if (key == 'a')
			{
				delete_block(x, y);
				x--;
				make_block(x, y);
			}
			else if (key == 'd')
			{
				delete_block(x, y);
				x++;
				make_block(x, y);
			}
			else if (key == 's')
			{
				delete_block(x, y);
				y++;
				make_block(x, y);
			}
			else if (key == 'w')
			{
				delete_block(x, y);
				y--;
				make_block(x, y);
			}
		}

		//----------------------------------------------
		if(count==30)
		{
			count = 0;

			if(y<20)
			{
				delete_block(x, y);
				y++;
				make_block(x, y);
			}
			
			
		}
		//----------------------------------------------
		count++;
		Sleep(10);
		//----------------------------------------------
	}

	




}