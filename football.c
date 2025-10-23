#include <stdio.h>

void find_combinations(int score) {
	int td_2pt, td_fg, td, fg, safety;
	printf("Possible combinations of scoring plays if a team's score is %d:\n", score);
	for(td_2pt = 0; td_2pt * 8 <= score; td_2pt++)
	{
		for (td_fg = 0; (td_2pt * 8) + (td_fg * 7) <= score; td_fg++)
		{
			for (td = 0; (td_2pt * 8) + (td_fg * 7) + (td * 6) <= score; td++) 
			{
				for (fg = 0; (td_2pt * 8) + (td_fg * 7) + (td * 6) + (fg * 3) <= score; fg++)
				{
					safety = (score - (td_2pt * 8) - td_fg * 7) - (td * 6) - (fg * 3)) / 2;
					if ((score - (td_2pt * 8) - (td_fg * 7) - (td * 6) - (fg * 3)) % 2 == 0 && safety >= 0)
					{
						printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n", td_2pt, td_fg, td, fg, safety);
					}
				}
			}
		}
	}
}
int main()
{
	int score;
	while (1)
	{
		printf("Enter the NFL score (Enter 1 to stop): ");
		scanf("%d", &score);
		if (score <= 1)
		{
			break;
		}
		find_combinations(score);
	}
	return 0;
}