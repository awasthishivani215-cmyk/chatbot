#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
using namespace std;

string getCoordinates() {
    system("curl -s https://ipinfo.io/loc > location.txt");
    ifstream file("location.txt");
    string loc;
    getline(file, loc);
    file.close();

    if (loc.empty()) {
        return "Looks like I couldn't fetch your live location right now.";
    } else {
        return "Your approximate GPS coordinates are: " + loc + 
               "\n(Detected near K.R. Mangalam University, Sohna, Gurugram, Haryana)";
    }
}

int main() {
    string userInput;

    cout << "Saarthi: Hey there! I'm Saarthi, your virtual assistant.\n";
    cout << "Type 'bye' whenever you wish to exit.\n\n";

    while (true) {
        cout << "You: ";
        getline(cin, userInput);

        for (int i = 0; i < userInput.length(); i++) {
            if (userInput[i] >= 'A' && userInput[i] <= 'Z')
                userInput[i] += 32;
        }

        if (userInput == "hi" || userInput == "hello" || userInput == "hey") {
            cout << "Saarthi: Hello! Good to see you. How can I help you today?\n";
        }
        else if (userInput == "how are you") {
            cout << "Saarthi: I'm doing great! Thanks for asking. How about you?\n";
        }
        else if (userInput == "who are you" || userInput == "what is your name") {
            cout << "Saarthi: I'm Saarthi, a C++ chatbot created to assist you with simple information.\n";
        }
        else if (userInput == "location" || userInput == "where am i") {
            cout << "Saarthi: Just a moment, checking your location...\n";
            cout << "Saarthi: " << getCoordinates() << "\n";
        }
        else if (userInput == "road" || userInput == "road condition") {
            cout << "Saarthi: The nearby roads seem smooth with light traffic at the moment.\n";
        }
        else if (userInput == "hospital" || userInput == "nearby hospital") {
            cout << "Saarthi: The nearest hospital is Civil Hospital Sohna, around 6 km from the main campus.\n";
            cout << "They handle general checkups and emergency services too.\n";
        }
        else if (userInput == "restaurants" || userInput == "restaurant" || userInput == "food") {
            cout << "Saarthi: Here are some good places nearby for food:\n";
            cout << "1. Bikanervala - Sohna Road\n";
            cout << "2. The Urban Dhaba - Sohna Chowk\n";
            cout << "3. Domino's Pizza - Sohna Market\n";
            cout << "4. Amritsari Kulcha Junction - Civil Lines\n";
        }
        else if (userInput == "petrol pump" || userInput == "nearest petrol pump" || userInput == "fuel station") {
            cout << "Saarthi: You can refuel at these nearby petrol pumps:\n";
            cout << "1. Indian Oil - Sohna Road (about 3.8 km)\n";
            cout << "2. Bharat Petroleum - Sohna Chowk (about 4.2 km)\n";
            cout << "3. HP Petrol Pump - Civil Lines (about 4.5 km)\n";
        }
        else if (userInput == "mechanic" || userInput == "nearby mechanic" || userInput == "mechanic shop") {
            cout << "Saarthi: Here are a few nearby mechanic workshops:\n";
            cout << "1. Sharma Auto Garage - Sohna Road\n";
            cout << "2. Rajesh Motors - Sohna Market\n";
            cout << "3. Auto Fix Workshop - Civil Lines Road\n";
        }
        else if (userInput == "time" || userInput == "current time") {
#ifdef _WIN32
            system("echo %time% > time.txt");
#else
            system("date +%T > time.txt");
#endif
            ifstream file("time.txt");
            string t;
            getline(file, t);
            file.close();
            cout << "Saarthi: The current system time is " << t << ".\n";
        }
        else if (userInput == "help" || userInput == "emergency") {
            cout << "Saarthi: In case of emergency, contact the following numbers:\n";
            cout << "Police: 100\nAmbulance: 108\nFire: 101\n";
            cout << "Stay calm and reach out immediately.\n";
        }
        else if (userInput == "bye" || userInput == "exit") {
            cout << "Saarthi: Goodbye! Take care and stay safe.\n";
            break;
        }
        else {
            cout << "Saarthi: Hmm, I didn't get that. Try asking about hospitals, petrol pumps, or the time.\n";
        }
    }

    return 0;
}
