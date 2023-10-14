#include<iostream>
#include<cstdlib>
#include<ctime>
int main()
{
    srand(time(0));

    int Random_no=rand()%100+1;

    int guess;
    int attempts=0;

    std::cout<<"Welcome to the Number Guessing Game"<<std::endl;

    do
    {
      std::cout<<"\nGuess the Number between 1 to 100 : ";
      std::cin>>guess;

    if(std::cin.fail())
    {
        std::cin.clear();
        std::cin.ignore(INT_MAX,'\n');
        std::cout<<"Invalid input. Please enter a number"<<std::endl;
        continue;
    }
        attempts++;

    if(guess>Random_no)
    {
        std::cout<<"\nNumber entered is TOO HIGH! Please try again!"<<std::endl;
    }
    else if (guess<Random_no)
    {
        std::cout<<"\nNumber entered is TOO LOW! Please try again!"<<std::endl;
    }
    else
    {
        std::cout<<"\nWohoo, Congratulations! you guessed the number in "<<attempts<<" attempts"<<std::endl;
    }
    }
    while(guess!=Random_no);

    return 0;

}
