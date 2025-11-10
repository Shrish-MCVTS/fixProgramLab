#include <iostream>
#include <string>
#include <iomanip> // For setprecision()

using namespace std;
float engagmentRate( int followers, int likes, int comments);
void printMessage(double engagementRate);

int main() {
    // Set up our account
    string username = "YourProfile";
    int followers = 500;
    int likes;
    int comments;
    double engagementRate;

    // We want to print our percentages with two decimal places
    cout << fixed << setprecision(2);
    
    cout << "Welcome to your InstaSnap career, " << username << "!" << endl;
    cout << "You are starting with " << followers << " followers." << endl;
    cout << "-----------------------------------" << endl << endl;

    // --- Post 1: High Score ---
    cout << "You post about your new high score in 'CyberClimb'!" << endl;
    cout << "   (Current followers: " << followers << ")" << endl;
    cout << "Enter number of likes: ";
    cin >> likes;
    cout << "Enter number of comments: ";
    cin >> comments;

    // Math
    engagementRate = engagmentRate(followers, likes, comments);
    
    // Message
    printMessage(engagementRate);


    // --- Follower Change 1 ---
    cout << "Cool! Your post was shared by a big gamer." << endl;
    cout << "You gain 150 followers!" << endl;
    followers = followers + 150; // New total: 650
    cout << "-----------------------------------" << endl << endl;


    // --- Post 2: School Dance 'Fit Check' ---
    cout << "You post your 'fit check' for the school dance." << endl;
    cout << "   (Current followers: " << followers << ")" << endl;
    cout << "Enter number of likes: ";
    cin >> likes;
    cout << "Enter number of comments: ";
    cin >> comments;

    // Math
    engagementRate = engagmentRate(followers, likes, comments);

    // Message
    printMessage(engagementRate);

    // --- Follower Change 2 ---
    cout << "Wow! That post went viral in your school." << endl;
    cout << "You gain 800 followers!" << endl;
    followers = followers + 800; // New total: 1450
    cout << "-----------------------------------" << endl << endl;


    // --- Post 3: Funny Cat Video ---
    cout << "You post a funny video of your cat falling off the couch." << endl;
    cout << "   (Current followers: " << followers << ")" << endl;
    cout << "Enter number of likes: ";
    cin >> likes;
    cout << "Enter number of comments: ";
    cin >> comments;

    // Math
    engagementRate = engagmentRate(followers, likes, comments);
    
    // Message
    printMessage(engagementRate);


    cout << "Your account is really growing!" << endl;
    cout << "You now have " << followers << " followers. Great job!" << endl;

    return 0;
}

float engagmentRate(int followers, int likes, int comments){
    return (double)(likes + comments) / followers * 100.0;
}
void printMessage(double engagementRate){
    cout << "   Post Engagement: " << engagementRate << "%" << endl;
    cout << "-----------------------------------" << endl << endl;
}