#include <iostream>

using namespace std;
class Movie{
public:
  string title;
  string director;
  string rating;
  Movie(string aTitle, string aDirector, string aRating);
  title=aTitle;
  director=aDirector;
  rating=aRating;
}
};
int main()
{
     Movie avengers("The Avengers","Joss Lala",7.8);
     cout<< avengers.rating;
    return 0;
}
