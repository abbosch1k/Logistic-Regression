#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> subjects={"Cat","Robot","Alien","Politician","Gamer"};
    vector<string> actions={"eats","destroys","builds","finds","steals"};
    vector<string> objects={"a pizza","a spaceship","the internet","gold","a new planet"};
    srand(time(0));
    cout << subjects[rand()%subjects.size()] << " "
         << actions[rand()%actions.size()] << " "
         << objects[rand()%objects.size()] << "!" << endl;
    return 0;
}
