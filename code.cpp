
#include <iostream>
#include <random>

int enemyAttack(int& playerHealth)
{
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> damage(7, 12);
	int eattackDamage = damage(gen);
	playerHealth = playerHealth - eattackDamage;
	return eattackDamage;
}
int playerAttack(int& enemyHealth)
{
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> damage(15, 27);
	int pattackDamage = damage(gen);
	enemyHealth = enemyHealth - pattackDamage;
	return pattackDamage;

}
void enemyTurn(int& playerHealth)
{
	std::cout << "\nEnemy Attacks!!!\n";
	int eattackDamage = enemyAttack(playerHealth);
	std::cout << "Enemy has dealt: " << eattackDamage << '\n';
	std::cout << "Player Health: " << playerHealth;


}
int main()
{
	bool runAway = false;
	int turn = 1;
	int choice;
	const int MAX_HEALTH = 100;
	const int HEAL = 15;
	int PlayerHealth = 100;
	int EnemyHealth = 100;

	std::cout << "                                                   MINI BATTLE ARENA" << '\n' << '\n';
	std::cout << "Player Health: " << PlayerHealth << '\n';
	std::cout << "Enemy Health: " << EnemyHealth << '\n';

	std::cout << "        \nSelect options" << '\n' << "         1. Attack" << '\n' << "         2. Heal" << '\n' << "         3.Run";
	while (PlayerHealth >= 1 && EnemyHealth >= 1)
	{
		std::cout << "\n\n------------ TURN" << turn << " --------------\n";

		std::cout << "\nYour choice is:";
		std::cin >> choice;
		if (choice == 1)
		{
			turn++;

			int pattackDamage = playerAttack(EnemyHealth);
			std::cout << "You have dealt " << pattackDamage << " Damage\n";
			std::cout << "Enemy Health: " << EnemyHealth;
			if (EnemyHealth > 0)
			{
				enemyTurn(PlayerHealth);
			}
		}
		else if (choice == 2)
		{
			std::cout << "\n\n------------ TURN" << turn << " --------------\n";
			turn++;

			PlayerHealth = PlayerHealth + HEAL;
			std::cout << "Player Health: " << PlayerHealth;
			if (PlayerHealth > MAX_HEALTH)
			{
				PlayerHealth = MAX_HEALTH;
				std::cout << "\nMaximum Player Health Reached\n";
				std::cout << "Player Health: " << PlayerHealth;
			}
			enemyTurn(PlayerHealth);
		}
		else if (choice == 3)
		{
			std::cout << "\nYOU RAN AWAY FROM THE BATTLE!";
			runAway = true;
			break;
		}
		else
		{
			std::cout << " Invalid Choice";
		}

	}
	if (runAway == true)
	{
		std::cout << "\n\n===================================\n            Escaped\n===================================\n";
	}
	else if (PlayerHealth <= 0)
	{
		std::cout << "\n\n =========================================== \n             PLAYER HAS LOST THE BATTLE\n===============================================\n";
	}
	else if (EnemyHealth <= 0)
	{
		std::cout << "\n==================================================\n            BATTLE OVER \n ================================================="<< "\n\n\n !!!PLAYER HAS WON THE BATTLE !!!";
	}
	return 0;
}
