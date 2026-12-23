#include <iostream>
#include <time.h>

using namespace std;

int main()
{

	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;

	int Type = 0;

	while (PlayerHP > 0 && MonsterHP > 0)
	{

		cout << "Player HP 는 " << PlayerHP << "입니다" << endl;
		cout << "Monster HP 는 " << MonsterHP << "입니다" << endl;

		cout << "1 : 공격 , 2 : 방어 " << endl;


		cin >> Type;

		float PlayerPecent = (float)(rand() % 100 + 1) / 100.0f;
		float MonserPecent = (float)(rand() % 100 + 1) / 100.0f;

		switch (Type)
		{
		case 1:
		{
			MonsterHP -= (int)(PlayerAttack * PlayerPecent);
			PlayerHP -= (int)(MonsterAttack * MonserPecent);
		}
		break;
		case 2:
		{
			MonsterHP -= (int)(PlayerAttack * PlayerPecent);
			PlayerHP -= (int)((MonsterAttack * MonserPecent)* 0.7);
		}
		break;
		case 3:
			MonsterHP = 0;
			PlayerHP = 0;
			break;
		default:
			cout << "잘못된 입력" << endl;
			break;
		}




	}

	PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;
	MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;

	if (PlayerHP == 0 && MonsterHP == 0)
	{
		cout << "Draw" << endl;
	}
	else if (PlayerHP > 0)
	{
		cout << "Player Win" << endl;
	}
	else
	{
		cout << "Monster Win" << endl;
	}



	return 0;
}