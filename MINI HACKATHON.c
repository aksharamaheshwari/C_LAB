#include <stdio.h>

#define N 10

char skills[N][20] = {
    "C", "Python", "Java", "HTML", "CSS",
    "SQL", "React", "JavaScript",
    "Communication", "Teamwork"
};

int candidate[N] = {0};
int required[N] = {0};

void analyze()
{
    int matched = 0;
    int total = 0;
    float score;

    printf("\n--- RESUME ANALYSIS ---\n");

    for (int i = 0; i < N; i++)
    {
        if (required[i] == 1)
        {
            total++;

            if (candidate[i] == 1)
            {
                matched++;
                printf("[+] %s\n", skills[i]);
            }
            else
            {
                printf("[-] Missing: %s\n", skills[i]);
            }
        }
    }

    if (total > 0)
    {
        score = (float)matched / total * 100;
    }
    else
    {
        score = 0;
    }

    printf("\nMatched Skills = %d", matched);
    printf("\nTotal Required Skills = %d", total);
    printf("\nMatch Score = %.2f%%\n", score);

    if (score >= 80)
    {
        printf("Excellent Resume!\n");
    }
    else if (score >= 50)
    {
        printf("Good! Some improvements needed.\n");
    }
    else
    {
        printf("Needs improvement.\n");
    }
}

int main()
{
    int choice;
    int i;

    do
    {
        printf("\n===== RESUMEX =====\n");
        printf("1. Enter Resume Skills\n");
        printf("2. Enter Job Requirements\n");
        printf("3. Analyze Resume\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:

                printf("\nEnter 1 if you have the skill and 0 if you don't:\n");

                for (i = 0; i < N; i++)
                {
                    printf("%s: ", skills[i]);
                    scanf("%d", &candidate[i]);
                }

                break;

            case 2:

                printf("\nEnter 1 if the job requires the skill and 0 if not:\n");

                for (i = 0; i < N; i++)
                {
                    printf("%s: ", skills[i]);
                    scanf("%d", &required[i]);
                }

                break;

            case 3:

                analyze();
                break;

            case 4:

                printf("\nThank you for using ResumeX!\n");
                break;

            default:

                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
} 
