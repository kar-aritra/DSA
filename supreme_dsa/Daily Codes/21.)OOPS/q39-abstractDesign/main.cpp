#include "bird.h"
using namespace std ;

void BirdDoesSomething(Bird *& bird)
{
    bird->eat();
    bird->fly();
    bird->eat();
}

int main()
{
    Bird *bird = new sparrow();
    BirdDoesSomething(bird);

    return 0;
}