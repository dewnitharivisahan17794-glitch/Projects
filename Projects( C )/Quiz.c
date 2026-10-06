#include <stdio.h>


int main()
{
    char Questions[][100] = {"What is the tallest mountain in the Earth?",
                             "What is the longest river in the Earth?",
                             "What is the deepest place in the Earth?",
                             "Who is the former president in the Sri Lanka?"};
    
    char Choises[][100] = {"A. Everest\nB. St.helena\nC. Piduruthalagala\nD. Knuckles",
                            "A. Mahawali\nB. Ganga\nC. Naile\nD. Amazon",
                            "A. kola Superdeep\nB. Mariana\nC. Veryovkina Cave\nD.Horizon Deep",
                            "A.Anura Kumara Dissanayaka\nB.Mahinda Rajapaksha\nC.Chandrika Bandaranayake\nD.Ranil Wickramasinghe"};
    
    char Answers[] = {'A', 'C', 'B', 'D'};

    char guess = '\0';
    int score = 0;

    int size = sizeof(Questions) / sizeof(Questions[0]);
    printf("***QUIZ GAME***\n");

    for(int i = 0 ; i < size; i++)
    {
        
        printf("\n%s\n", Questions[i]);
        printf("\n%s\n", Choises[i]);
        printf("Enter Answer Here: ");
        scanf(" %c", &guess);

        if(guess == Answers[i])
        {
            printf("CORRECT!\n");
            score++;
        }
        else
        {
            printf("Wrong!");
        }
        


    }
    printf("Your Score is %d out of %d", score , size);

}