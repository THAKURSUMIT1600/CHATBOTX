# CHATBOTX

A C++ based Personal Assistant Chatbot with voice interaction capabilities using text-to-speech (TTS).

## Features

- **Password Protected Access**: Secure authentication system to ensure authorized access
- **Voice Interaction**: Text-to-speech functionality using eSpeak for audio responses
- **Time-based Greetings**: Personalized greetings based on the time of day (Morning, Afternoon, Evening)
- **Date and Time Information**: Provides current date and time information
- **Question-Answer System**: 
  - Stores and retrieves answers from a knowledge base (qa.txt)
  - Uses Levenshtein Distance algorithm for fuzzy matching
  - Learns new responses dynamically when answers aren't found
- **Interactive Learning**: If the bot doesn't know an answer, it asks the user and stores it for future reference

## Technologies Used

- **Language**: C++
- **Libraries**: 
  - Standard C++ Libraries (iostream, string, fstream, vector)
  - Windows.h for system commands
  - eSpeak for text-to-speech

## How It Works

1. User enters a password for authentication
2. The bot greets the user based on the current time
3. User can ask questions
4. The bot searches for answers in the qa.txt knowledge base using fuzzy string matching
5. If answer is found, it responds with both text and voice
6. If answer is not found, it asks the user to provide an answer and stores it for future use

## Installation & Usage

1. Ensure you have a C++ compiler installed (g++ recommended)
2. Place `espeak.exe` in the project directory
3. Compile the program:
   ```bash
   g++ jav.cpp -o jav.exe
   ```
4. Run the executable:
   ```bash
   ./jav.exe
   ```
5. Enter the password when prompted
6. Start asking questions!

## Knowledge Base

The bot uses `qa.txt` as its knowledge base, which contains question-answer pairs. The file automatically grows as users teach the bot new responses.

## Author

Created by Sumit

## License

This project is open source and available for educational purposes.
