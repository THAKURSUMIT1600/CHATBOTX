#include <iostream>
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <ctime>
#include <cstdlib>
#include <bits/stdc++.h>
#include <fstream>
#include <string>

using namespace std;
string password;
string sum;
void greeting()
{
    time_t now = time(0);
    tm *time = localtime(&now);
    if (time->tm_hour < 12)
    {
        cout << "GOOD MORNING LORD PUNEET" << endl;
        string phrase = "GOOD MORNING LORD PUNEET";
        string command = "espeak \"" + phrase + "\"";
        const char *charcommand = command.c_str();
        system(charcommand);
    }
    else if (time->tm_hour >= 12 && time->tm_hour <= 16)
    {
        cout << "GOOD AFTERNOON LORD PUNEET" << endl;
        string phrase = "GOOD AFTERNOON LORD PUNEET";
        string command = "espeak \"" + phrase + "\"";
        const char *charcommand = command.c_str();
        system(charcommand);
    }
    else if (time->tm_hour > 16 && time->tm_hour < 24)
    {
        cout << "GOOD EVENING LORD PUNEET" << endl;
        string phrase = "GOOD EVENING LORD PUNEET";
        string command = "espeak \"" + phrase + "\"";
        const char *charcommand = command.c_str();
        system(charcommand);
    }
}
void correctpass()
{

    string phrase = "CORRECT PASSWORD";
    string command = "espeak \"" + phrase + "\"";
    const char *charcommand = command.c_str();
    system(charcommand);
}
void incorrectpass()
{
    string phrase = "INCORRECT PASSWORD";
    string command = "espeak \"" + phrase + "\"";
    const char *charcommand = command.c_str();
    system(charcommand);
}
void gun()
{

    string phrase = "THE DATE AND TIME IS";
    string command = "espeak \"" + phrase + "\"";
    cout << "THE DATE AND TIME IS ->";
    const char *charcommand = command.c_str();
    system(charcommand);
}
void datetime()
{
    time_t now = time(0);
    char *dt = ctime(&now);
    cout << dt << endl;
    string phrase = dt;
    string command = "espeak \"" + phrase + "\"";
    const char *charcommand = command.c_str();
    system(charcommand);
}
void splitString(const string &str, vector<string> &tokens)
{
    istringstream iss(str);
    string token;
    while (iss >> token)
    {
        tokens.push_back(token);
    }
}

int levenshteinDistance(const string& s1, const string& s2) {
    int m = s1.length();
    int n = s2.length();
   vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= m; ++i)
        dp[i][0] = i;

    for (int j = 1; j <= n; ++j)
        dp[0][j] = j;

    for (int j = 1; j <= n; ++j) {
        for (int i = 1; i <= m; ++i) {
            if (s1[i - 1] == s2[j - 1])
                dp[i][j] = dp[i - 1][j - 1];
            else
                dp[i][j] = std::min({dp[i - 1][j] + 1, dp[i][j - 1] + 1, dp[i - 1][j - 1] + 1});
        }
    }

    return dp[m][n];
}

bool isMatchFound(const std::string& question, const std::string& userQuestion, const std::string& answer) {
    int distance = levenshteinDistance(question, userQuestion);
    const int threshold = 5; // Define a suitable threshold for matching accuracy

    return distance <= threshold;
}
string getAnswer(const string &userQuestion, const string &filename)
{
    ifstream file(filename);
    string question;
    string answer;

    while (getline(file, question))
    {
       getline(file, answer);
        if (isMatchFound(question, userQuestion,answer))
        {
            return answer;
        }
    }

    return "";
}

void storeAnswer(const string &question, const string &answer, const string &filename)
{
    ofstream file(filename, ios::app);
    if (file)
    {
        file << question << std::endl;
        file << answer << std::endl;
        std::cout << "Answer stored successfully." << std::endl;
    }
    else
    {
        std::cout << "Failed to open the file." << std::endl;
    }
}

int main()
{
    cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n"
         << endl;
    cout << "*******************************************************************************************************" << endl;

    cout << "                                    |||PERSONAL ASSISTANT|||                                           " << endl;

    cout << "******************************************************************************************************" << endl;

    cout << "                ||||    ENTER THE PASSWORD TO CONFIRM THAT YOU ARE LORD PUNEET   ||||                 " << endl;

    cout << "******************************************************************************************************" << endl;

    string phrase = "ENTER THE PASSWORD TO CONFIRM THAT YOU ARE LORD PUNEET";
    string command = "espeak \"" + phrase + "\"";
    const char *charcommand = command.c_str();
    system(charcommand);
    cout << "PASSWORD====> ";
    getline(cin, password);

    if (password == "sumit")
    {
        cout << "******************************************************************************************************" << endl;

        cout << "CORRECT PASSWORD" << endl;
        cout << "******************************************************************************************************" << endl;
        correctpass();
        gun();
        datetime();

        greeting();
        do
        {
            cout << "HOW CAN I HELP YOU SIR....." << endl
                 << endl;
            string phrase = "HOW CAN I HELP YOU SIR";
            string command = "espeak \"" + phrase + "\"";
            const char *charcommand = command.c_str();
            system(charcommand);
            string userQuestion;
           string filename = "qa.txt";

            cout << "Ask a question: ";
           getline(cin, userQuestion);

            string answer = getAnswer(userQuestion, filename);

            if (answer.empty())
            {
                cout << "Answer not found. Please provide an answer: ";
                getline(cin, answer);
                storeAnswer(userQuestion, answer, filename);
            }
            else
            {
                cout << "Answer: " << answer << endl;
                string phrase = answer;
            string command = "espeak \"" + phrase + "\"";
            const char *charcommand = command.c_str();
            system(charcommand);
            }

        } while (1);
    }
    else
    {
        cout << "******************************************************************************************************" << endl;

        cout << "INCORRECT PASSWORD" << endl;
        cout << "******************************************************************************************************" << endl;

        incorrectpass();
    }

    return 0;
}