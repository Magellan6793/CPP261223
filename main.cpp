#include <iostream>
using namespace std;

int main()
{
	srand((unsigned int)time(nullptr));

	int PlayerHP = 100, PlayerAttack = 30;
	int MonsterHP = 100, MonsterAttack = 20;
	int Type = 0;

	while (PlayerHP > 0 && MonsterHP > 0)
	{
		cout << "Player HP : " << PlayerHP << '\n';
		cout << "Monster HP : " << MonsterHP << "\n\n";

		cout << "무엇을 하시겠습니까? 1 : 공격 / 2 : 방어" << '\n';
		cin >> Type;

		if (Type < 1 || Type > 2)
		{
			cout << "\n잘못된 입력입니다.\n\n";
			continue;
		}

		cout << "\n======================================\n\n";
		float PlayerPercent = (float)(rand() % 100 + 1) / 100.0f;
		float MonsterPercent = (float)(rand() % 100 + 1) / 100.0f;
		float AddtiveEffect = Type == 1 ? 1.0f : 0.5f;

		int prev = MonsterHP;
		MonsterHP -= (int)(PlayerAttack * PlayerPercent * AddtiveEffect);
		MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;

		cout << "플레이어의 공격!\n";
		cout << "Monster HP : " << prev << " => " << MonsterHP << '\n';

		if (MonsterHP > 0)
		{
			int prev = PlayerHP;
			PlayerHP -= (int)(MonsterAttack * MonsterPercent * AddtiveEffect);
			PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;

			cout << "몬스터의 공격!\n";
			cout << "Player HP : " << prev << " => " << PlayerHP << '\n';
		}

		cout << "\n======================================\n\n";
	}

	if (PlayerHP > 0)
	{
		cout << "승리!";
	}
	else
	{
		cout << "패배...";
	}

	return 0;
}