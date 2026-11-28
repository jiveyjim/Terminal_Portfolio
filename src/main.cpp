
#include <iostream>
#include <string>
#include <curl/curl.h>
#include <cstdio>

using namespace std;

// ==========================================
// TERMINAL COLOURS AND FORMATTING
// ==========================================
const string CV_URL =
    "https://raw.githubusercontent.com/jiveyjim/Terminal_Portfolio/main/CV/JAMES%20MAKORI%20CV.pdf";
const string RESET = "\033[0m";
const string BOLD = "\033[1m";

const string RED = "\033[31m";
const string GREEN = "\033[32m";
const string YELLOW = "\033[33m";
const string CYAN = "\033[36m";
const string WHITE = "\033[37m";




// Terminal layout
const int WIDTH = 48;


// ==========================================
// FUNCTION PROTOTYPES
// ==========================================
void downloadCV();
void printBorder();
void printCentered(string text);
void printLine(string text);
void displaySectionTitle(string title);

void displayHeader();
void displayAbout();
void displaySkills();
void displayProjects();


// ==========================================
// REUSABLE TERMINAL LAYOUT FUNCTIONS
// ==========================================

// Draw horizontal border
void printBorder() {
    cout << "+" << string(WIDTH, '-') << "+\n";
}

// Print centered text
void printCentered(string text) {

    int textLength = static_cast<int>(text.length());

    int leftPadding = (WIDTH - textLength) / 2;
    int rightPadding = WIDTH - textLength - leftPadding;

    cout << "|" << string(leftPadding, ' ')
         << text
         << string(rightPadding, ' ')
         << "|\n";
}

// Print content inside the border
void printLine(string text) {

    int padding = WIDTH - static_cast<int>(text.length()) - 2;

    // Prevent negative padding
    if (padding < 0) {
        cout << "| " << text << " |\n";
        return;
    }

    cout << "| " << text
         << string(padding, ' ')
         << " |\n";
}

// Display section heading
void displaySectionTitle(string title) {

    cout << YELLOW << BOLD;

    cout << "\n";
    printBorder();
    printCentered(title);
    printBorder();

    cout << RESET;
}


// ==========================================
// PORTFOLIO SECTIONS
// ==========================================

// 1. Portfolio header
void displayHeader() {

    cout << CYAN << BOLD;

    cout << "\n";
    printBorder();
    printCentered("JAMES MAKORI NYANGAU");
    printCentered("MATHEMATICS & COMPUTER SCIENCE");
    printCentered("TERMINAL PORTFOLIO");
    printBorder();

    cout << RESET;
}


// 2. About section
void displayAbout() {

    displaySectionTitle("ABOUT ME");

    cout << WHITE;

    printLine("");
    printLine("Mathematics and Computer Science student");
    printLine("interested in software development,");
    printLine("mathematical modelling and research.");
    printLine("");

    printBorder();

    cout << RESET;
}


// 3. Skills section
void displaySkills() {

    displaySectionTitle("TECHNICAL SKILLS");

    cout << GREEN;

    printLine("");
    printLine("Programming: C++, Python");
    printLine("Web: HTML, CSS, Django");
    printLine("Tools: Git, GitHub, Linux");
    printLine("Other: Mathematical analysis");
    printLine("");

    printBorder();

    cout << RESET;
}


// 4. Projects section
void displayProjects() {

    displaySectionTitle("SELECTED PROJECTS");

    cout << CYAN;

    printLine("");
    printLine("1. CircularChain Hub");
    printLine("2. DuqaLink");
    printLine("3. Smart Chama");
    printLine("4. Wayscan");
    printLine("");

    printBorder();

    cout << RESET;
}

void handleCommand(int argc, char* argv[]);

// ==========================================
// COMMAND HANDLER
// ==========================================

void handleCommand(int argc, char* argv[]) {

    // Default behaviour
    if (argc == 1 || string(argv[1]) == "portfolio") {

        displayHeader();
        displayAbout();
        displaySkills();
        displayProjects();

    }

    else {

        string command = argv[1];

        if (command == "about") {
            displayHeader();
            displayAbout();
        }

        else if (command == "skills") {
            displayHeader();
            displaySkills();
        }

        else if (command == "projects") {
            displayHeader();
            displayProjects();
        }

        else if (command == "cv") {
            downloadCV();
        }

        else if (command == "help") {

            cout << CYAN << BOLD;
            cout << "\nJAMES PORTFOLIO - AVAILABLE COMMANDS\n";
            cout << RESET;

            cout << "portfolio  - Display full portfolio\n";
            cout << "about      - Display introduction\n";
            cout << "skills     - Display technical skills\n";
            cout << "projects   - Display selected projects\n";
            cout << "help       - Display available commands\n";
            cout << "cv         - Download CV \n";

        }

        else {

            cout << YELLOW << "Unknown command: "
                 << command << RESET << endl;

            cout << "Run './portfolio help' to see available commands.\n";
        }
    }
}

void downloadCV() {
    const string outputFile = "James_Makori_Nyangau_CV.pdf";

    CURL* curl = curl_easy_init();

    if (curl == nullptr) {
        cout << "Error: Could not initialize downloader.\n";
        return;
    }

    FILE* file = fopen(outputFile.c_str(), "wb");

    if (file == nullptr) {
        cout << "Error: Could not create the PDF file.\n";
        curl_easy_cleanup(curl);
        return;
    }

    CURLcode result;

    char errorBuffer[CURL_ERROR_SIZE] = {0};

    curl_easy_setopt(curl, CURLOPT_URL, CV_URL.c_str());
    curl_easy_setopt(curl, CURLOPT_WRITEDATA, file);
    curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
    curl_easy_setopt(curl, CURLOPT_FAILONERROR, 1L);
    curl_easy_setopt(curl, CURLOPT_TIMEOUT, 30L);
    curl_easy_setopt(curl, CURLOPT_ERRORBUFFER, errorBuffer);

    result = curl_easy_perform(curl);

    fclose(file);

    if (result != CURLE_OK) {
        cout << "Download failed: "
             << (errorBuffer[0] ? errorBuffer : curl_easy_strerror(result))
             << "\n";

        remove(outputFile.c_str());
    } else {
        cout << GREEN << "CV downloaded successfully!"
             << RESET << "\n";
        cout << "Saved as: " << outputFile << "\n";
    }

    curl_easy_cleanup(curl);
}

// ==========================================
// MAIN FUNCTION
// ==========================================
int main(int argc, char* argv[]) {

    handleCommand(argc, argv);

    return 0;
}