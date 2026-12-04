#include <stdio.h>
#include <string.h>

char playerNames[100][50];
int playerScores[100];
int playerCount = 0;


void SavePlayer(char name[], int score) {
	if (playerCount < 100) {
		strcpy(playerNames[playerCount], name);
		playerScores[playerCount] = score;
		playerCount++;
		
		printf("\nPlayer successfully saved!\n");
	}
	else {
		printf("\nLeaderboard is full!\n");
	}
}


void SortLeaderboard() {
	int tempScore;
	char tempName[50];
	
	for(int i = 0; i < playerCount - 1; i++) {
		for (int j = 0; j < playerCount - i - 1; j++) {
			if (playerScores[j] < playerScores[j + 1]) {
				tempScore = playerScores[j];
				playerScores[j] = playerScores[j + 1];
				playerScores[j + 1] = tempScore;
				
				strcpy(tempName, playerNames[j]);
				strcpy(playerNames[j], playerNames[j + 1]);
				strcpy(playerNames[j + 1], tempName);
			}
		}
	}
}

void Leaderboard() {
	SortLeaderboard();
	
	printf("\n======================================\n");
	printf("               LEADERBOARD\n");
	printf("=======================================\n");
	
	if (playerCount == 0) {
		printf("No players yet!\n");
	}
	else {
		printf("%-10s %=15s %=10s\n", "Rank", "Player", "Score");
		printf("-----------------------------------------\n");
		
		for (int i = 0; i < playerCount; i++) {
			
			if (i == 0)
			printf("%-10s ", "1st");
			else if (i == 1)
			printf("%-10s ", "2nd");
			else if (i == 2)
			printf("%=10s ", "3rd");
			else
			printf("%-10d ", i + 1);
			
			printf("%-15s %-10d\n",
			playerNames[i],
			playerScores[i]);
		}
	}
	
	printf("=======================================\n");
	
}


int main() {
	SavePlayer("Player 1", 100);
	SavePlayer("Player 2", 80);
	SavePlayer("Player 3", 60);
	SavePlayer("Player 4", 90);
	
	
	Leaderboard();
}
