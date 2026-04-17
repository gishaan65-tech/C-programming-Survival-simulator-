#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

// ---------------- GLOBAL ----------------
int errors = 0;

// ---------------- EFFECTS ----------------
void slowPrint(char *str, int delay) {
    for(int i = 0; str[i] != '\0'; i++) {
        printf("%c", str[i]);
        fflush(stdout);
        Sleep(delay); // milliseconds
    }
}

void green() { printf("\033[0;32m"); }
void red() { printf("\033[0;31m"); }
void reset() { printf("\033[0m"); }

// ---------------- GLITCH SYSTEM ----------------
void glitch() {
    red();
    slowPrint("\n[ERROR DETECTED]\n", 20);
    slowPrint("System instability increasing...\n", 20);
    reset();

    errors++;

    if(errors >= 3) {
        red();
        slowPrint("\nCRITICAL FAILURE.\n", 30);
        slowPrint("SYSTEM COLLAPSE INITIATED...\n", 30);
        reset();
        exit(0);
    }
}

// ---------------- UTILS ----------------
int getInt() {
    int val;
    while(scanf("%d", &val) != 1) {
        while(getchar() != '\n'); // clear buffer
        printf("Invalid input. Enter a number: ");
    }
    while(getchar() != '\n'); // consume the trailing new line
    return val;
}

void getWord(char *buffer) {
    scanf("%49s", buffer);
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

// ---------------- QUESTION SYSTEM ----------------
void askQuestion(char *question, int correct) {
    int ans;

    printf("\n");
    slowPrint(question, 15);
    printf("\nEnter choice: ");
    ans = getInt();

    if(ans == correct) {
        green();
        slowPrint("\nCorrect. System stabilizing...\n", 15);
        reset();
    } else {
        glitch();
    }
}

// ---------------- FORWARD DECLARATIONS ----------------
void level1();
void level2();
void level3();
void level4();
void level5();
void victoryScreen();
void bootSequence();

// ---------------- LEVEL 2: SUBROUTINE EXECUTION ----------------
void level2() {
    int choice;
    int stability = 40;

    system("cls");
    green();

    slowPrint("\n[LEVEL 2: SUBROUTINE EXECUTION]\n", 20);
    slowPrint("System Stability: 40%%\n", 20);

    // -------- CONCEPT CHECK --------
    char word[50];
    slowPrint("\nSYSTEM:\n", 20);
    slowPrint("\"This sector requires knowledge of Subroutines (Functions) and Local Scope.\"\n", 20);
    slowPrint("\"Do you know these C concepts?\"\n", 20);
    slowPrint("1. YES (Skip Tutorial)\n2. NO (Teach Concept)\n", 20);
    
    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 2) {
        red();
        slowPrint("\n[INITIATING SAFE MODE MEMORY DOWNLOAD: SUBROUTINES...]\n", 20);
        Sleep(500);
        green();
        slowPrint("\"A subroutine (function) contains logic safely.\"\n", 20);
        slowPrint("\"It requires a return type, a name, and parameters.\"\n", 20);
        slowPrint("\"If we do not expect data BACK from the subroutine, we use a specific keyword.\"\n", 20);

        while(1) {
            slowPrint("\nType the keyword that means 'no return value' (starts with v): ", 15);
            getWord(word);
            if(strcmp(word, "void") == 0) {
                green();
                slowPrint("\"Correct. 'void' isolates the function safely.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. Void means emptiness. Try typing 'void'.\"\n", 15);
                green();
            }
        }
        
        Sleep(800);
        slowPrint("\n\"Next concept: Local Scope.\"\n", 20);
        slowPrint("\"Variables declared INSIDE a subroutine stay inside, trapped in their { } brackets.\"\n", 20);
        slowPrint("\"If Sector 4 declares 'int power = 100;', outside sectors CANNOT access it.\"\n", 20);

        while(1) {
            slowPrint("\nTrue or False: Can Sector 5 alter a variable declared inside Sector 4? (Type True or False): ", 15);
            getWord(word);
            if(strcmp(word, "False") == 0 || strcmp(word, "false") == 0) {
                green();
                slowPrint("\"Correct. The Scope protects the variables.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. Think about the physical { } brackets acting as walls. Try again.\"\n", 15);
                green();
            }
        }
        Sleep(500);
    } else {
        slowPrint("\n\"Acknowledged. Proceeding directly to repairs.\"\n", 15);
    }

    // -------- MISSION 1 --------
    red();
    slowPrint("\n[SYSTEM WARNING: Global memory leaking. Power routing failing.]\n", 20);
    Sleep(500);
    
    green();
    slowPrint("\nMISSION 1:\n", 15);
    slowPrint("We must send power to Sector 7 securely without expecting a return.\n", 15);
    slowPrint("Select the correct subroutine signature to execute this fix:\n", 15);
    slowPrint("1. routePower(7)\n", 15);
    slowPrint("2. int routePower(void)\n", 15);
    slowPrint("3. void routePower(int sector)\n", 15);

    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 3) {
        stability += 20;
        green();
        slowPrint("Subroutine isolated. Power successfully routed to Sector 7.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("Compiler Error: Expected return value. Sector 7 power failed.\n", 15);
    }

    Sleep(800);
    green();

    // -------- MISSION 2 --------
    slowPrint("\n[SYSTEM UPDATE: Power successfully routed. Leak detected between sectors.]\n", 20);
    Sleep(500);


    slowPrint("\nMISSION 2:\n", 15);
    slowPrint("Sector 4 subroutine has 'int power = 50;'\n", 15);
    slowPrint("Sector 5 subroutine attempts to execute: 'printf(\"%d\", power);'\n", 15);
    slowPrint("What happens to Sector 5?\n", 15);
    slowPrint("1. Compiler Error - 'power' is out of scope.\n", 15);
    slowPrint("2. It prints 50.\n", 15);
    slowPrint("3. The system steals power from Sector 4.\n", 15);

    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 1) {
        stability += 20;
        green();
        slowPrint("\nCorrect. System prevented illegal memory access.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("\nCRITICAL ERROR: Memory leak! Scope violation detected.\n", 15);
    }

    Sleep(800);
    green();

    // -------- FINAL RESULT --------
    printf("\nFinal Stability: %d%%\n", stability);

    if(stability >= 80) {
        green();
        slowPrint("\nSYSTEM: Level 2 Cleared\n", 20);
        slowPrint("\"Subroutines operational. Neural integrity stabilizing...\"\n", 20);
    } else {
        red();
        slowPrint("\nSYSTEM FAILURE: SUBROUTINE CONTAINMENT BREACH\n", 30);
        exit(0);
    }

    reset();

    printf("\nPress Enter to continue...");
    getchar();
    
    level3();
}

// ---------------- LEVEL 1: MEMORY RECONSTRUCTION ----------------
void level1() {
    int arr[5] = {10, 20, 30, 40, 50};
    int choice;
    int stability = 40;

    system("cls");
    green();

    slowPrint("\n[LEVEL 1: MEMORY RECONSTRUCTION]\n", 20);
    slowPrint("System Stability: 40%%\n", 20);

    // -------- CONCEPT CHECK --------
    char word[50];
    slowPrint("\nSYSTEM:\n", 20);
    slowPrint("\"This sector requires knowledge of Arrays and Memory Indexing.\"\n", 20);
    slowPrint("\"Do you know these C concepts?\"\n", 20);
    slowPrint("1. YES (Skip Tutorial)\n2. NO (Teach Concept)\n", 20);
    
    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 2) {
        red();
        slowPrint("\n[INITIATING SAFE MODE MEMORY DOWNLOAD: ARRAYS]\n", 20);
        Sleep(500);
        green();
        slowPrint("\"Imagine a neighborhood of houses attached together.\"\n", 20);
        slowPrint("\"An Array is a continuous block of memory storing similar data types.\"\n", 20);
        slowPrint("\"It looks like this in physical memory:\"\n", 20);
        slowPrint("   [ 10 ]  [ 20 ]  [ 30 ]  [ 40 ]\n", 20);
        Sleep(800);
        slowPrint("\"Arrays are Zero-Indexed. The very first house is house 0.\"\n", 20);
        slowPrint("\"If the array is called 'arr', the first house is arr[0].\"\n", 20);
        
        while(1) {
            slowPrint("\nBased on the visual above, what is the value inside arr[1]? (Type the number): ", 15);
            int ans = getInt();
            if(ans == 20) {
                green();
                slowPrint("\"Exactly. You understand indexing.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. arr[0] is 10. The next one is arr[1]. Try again.\"\n", 15);
                green();
            }
        }
        Sleep(500);
    } else {
        slowPrint("\n\"Acknowledged. Proceeding directly to repairs.\"\n", 15);
    }

    // -------- MISSION 1 --------
    slowPrint("\nMISSION 1:\n", 15);
    slowPrint("Memory Block: [10, 20, ?, 40, 50]\n", 15);
    slowPrint("Fill the missing value (Hint: pattern +10)\n", 15);

    printf("Enter value: ");
    choice = getInt();

    if(choice == 30) {
        stability += 20;
        green();
        slowPrint("Correct. Memory restored.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("Wrong value! System instability increased.\n", 15);
    }

    // -------- MISSION 2 --------
    slowPrint("\nMISSION 2:\n", 15);
    slowPrint("Array: [5, 10, 15, 20]\n", 15);
    slowPrint("Index of value 15?\n", 15);

    printf("Enter index: ");
    choice = getInt();

    if(choice == 2) {
        stability += 20;
        green();
        slowPrint("Correct indexing.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("Wrong index!\n", 15);
    }

    // -------- MISSION 3 --------
    slowPrint("\nMISSION 3:\n", 15);
    slowPrint("Delete element at position 1 from:\n[10, 20, 30]\n", 15);

    slowPrint("What will new array be?\n", 15);
    slowPrint("1. [10, 30]\n2. [20, 30]\n3. [10, 20]\n", 15);

    printf("Enter choice: ");
    choice = getInt();

    if(choice == 1) {
        stability += 20;
        green();
        slowPrint("Correct deletion logic.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("Incorrect deletion.\n", 15);
    }

    // -------- MISSION 4 --------
    slowPrint("\nMISSION 4:\n", 15);
    slowPrint("Array: [2, 4, 6]\n", 15);
    slowPrint("What is output of arr[1]?\n", 15);

    printf("Enter value: ");
    choice = getInt();

    if(choice == 4) {
        stability += 20;
        green();
        slowPrint("Correct access.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("Wrong answer.\n", 15);
    }

    // -------- FINAL RESULT --------
    printf("\nFinal Stability: %d%%\n", stability);

    if(stability >= 80) {
        green();
        slowPrint("\nSYSTEM: Level 1 Cleared\n", 20);
    } else {
        red();
        slowPrint("\nSYSTEM FAILURE\n", 30);
        exit(0);
    }

    reset();

    printf("\nPress Enter to continue...");
    getchar();
    
    level2();
}

// ---------------- LEVEL 3: MEMORY LINKS ----------------
void level3() {
    int choice;
    int stability = 60;

    system("cls");
    green();

    slowPrint("\n[LEVEL 3: MEMORY LINKS]\n", 20);
    slowPrint("System Stability: 60%%\n", 20);

    // -------- CONCEPT CHECK --------
    char word[50];
    slowPrint("\nSYSTEM:\n", 20);
    slowPrint("\"This sector requires knowledge of Pointers and Memory Addresses (* and &).\"\n", 20);
    slowPrint("\"Do you know these C concepts?\"\n", 20);
    slowPrint("1. YES (Skip Tutorial)\n2. NO (Teach Concept)\n", 20);
    
    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 2) {
        red();
        slowPrint("\n[INITIATING SAFE MODE MEMORY DOWNLOAD: POINTERS...]\n", 20);
        Sleep(500);
        green();
        slowPrint("\"A regular variable holds a value (like 'int power = 100').\"\n", 20);
        slowPrint("\"A Pointer holds a physical LOCATION in memory (an address).\"\n", 20);
        slowPrint("\"Think of it like a house. The Address is WHERE the house is.\"\n", 20);
        
        while(1) {
            slowPrint("\nWhich symbol represents the physical Address of a variable? (& or *): ", 15);
            getWord(word);
            if(strcmp(word, "&") == 0) {
                green();
                slowPrint("\"Correct. &power gives you the location.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. Think of the symbol that means 'And'. Try again.\"\n", 15);
                green();
            }
        }
        
        slowPrint("\"The Pointer is the Master Key to UNLOCK the house and see who lives inside.\"\n", 20);
        while(1) {
            slowPrint("\nWhich symbol represents the Pointer to unlock data? (& or *): ", 15);
            getWord(word);
            if(strcmp(word, "*") == 0) {
                green();
                slowPrint("\"Correct. *p unlocks the data safely.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. It is the star symbol. Try again.\"\n", 15);
                green();
            }
        }
        Sleep(500);
    } else {
        slowPrint("\n\"Acknowledged. Proceeding directly to repairs.\"\n", 15);
    }

    // -------- MISSION 1 --------
    red();
    slowPrint("\n[SYSTEM WARNING: Main power cell disconnected. Manual address required.]\n", 20);
    Sleep(500);
    
    green();
    slowPrint("\nMISSION 1:\n", 15);
    slowPrint("We have 'int cell = 500;'\n", 15);
    slowPrint("We need to physically hardwire a link to 'cell'.\n", 15);
    slowPrint("How do we get the actual physical memory address of 'cell'?\n", 15);
    slowPrint("1. address(cell)\n", 15);
    slowPrint("2. *cell\n", 15);
    slowPrint("3. &cell\n", 15);

    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 3) {
        stability += 20;
        green();
        slowPrint("Correct. Hardware physical link established.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("CRITICAL ERROR: Failed to locate hardware sector.\n", 15);
    }

    Sleep(800);
    green();

    // -------- MISSION 2 --------
    slowPrint("\nMISSION 2:\n", 15);
    slowPrint("Now we have 'int *link = &cell;'\n", 15);
    slowPrint("We need to extract the hidden power data (500) from within the link.\n", 15);
    slowPrint("Which operation unlocks the data at the saved address?\n", 15);
    slowPrint("1. *link\n", 15);
    slowPrint("2. &link\n", 15);
    slowPrint("3. link[0]\n", 15);

    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 1) {
        stability += 20;
        green();
        slowPrint("\nCorrect. Power data successfully decrypted.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("\nCRITICAL ERROR: Unlocked the wrong memory partition!\n", 15);
    }

    Sleep(800);
    green();

    // -------- FINAL RESULT --------
    printf("\nFinal Stability: %d%%\n", stability);

    if(stability >= 80) {
        green();
        slowPrint("\nSYSTEM: Level 3 Cleared\n", 20);
        slowPrint("\"Physical memory linked. Neural integrity rising...\"\n", 20);
    } else {
        red();
        slowPrint("\nSYSTEM FAILURE: FATAL HARDWARE DISCONNECT\n", 30);
        exit(0);
    }

    reset();
    printf("\nPress Enter to continue...");
    getchar();
    
    level4();
}

// ---------------- LEVEL 4: DATA DECRYPTION ----------------
void level4() {
    int choice;
    int stability = 80;

    system("cls");
    green();

    slowPrint("\n[LEVEL 4: DATA DECRYPTION]\n", 20);
    slowPrint("System Stability: 80%%\n", 20);

    // -------- CONCEPT CHECK --------
    char word[50];
    slowPrint("\nSYSTEM:\n", 20);
    slowPrint("\"This sector requires knowledge of Strings and Null Terminators (\\0).\"\n", 20);
    slowPrint("\"Do you know these C concepts?\"\n", 20);
    slowPrint("1. YES (Skip Tutorial)\n2. NO (Teach Concept)\n", 20);
    
    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 2) {
        red();
        slowPrint("\n[INITIATING SAFE MODE MEMORY DOWNLOAD: STRINGS...]\n", 20);
        Sleep(500);
        green();
        slowPrint("\"In C, there is no separate 'string' type.\"\n", 20);
        slowPrint("\"A string is just an Array of characters.\"\n", 20);
        slowPrint("\"To know where the word ENDS, C looks for a special ghost character called the Null Terminator.\"\n", 20);
        
        while(1) {
            slowPrint("\nType the EXACT two characters used to write a Null Terminator: ", 15);
            getWord(word);
            if(strcmp(word, "\\0") == 0) {
                green();
                slowPrint("\"Correct. It acts as the wall so C stops reading memory.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. It is a backslash followed by a zero. Try again.\"\n", 15);
                green();
            }
        }
        Sleep(500);
    } else {
        slowPrint("\n\"Acknowledged. Proceeding directly to repairs.\"\n", 15);
    }

    // -------- MISSION 1 --------
    red();
    slowPrint("\n[SYSTEM WARNING: Intercepted encrypted SOS signal. Terminator missing!]\n", 20);
    Sleep(500);
    
    green();
    slowPrint("\nMISSION 1:\n", 15);
    slowPrint("We received the word 'HELP' stored in an array: char msg[5];\n", 15);
    slowPrint("msg[0]='H', msg[1]='E', msg[2]='L', msg[3]='P'\n", 15);
    slowPrint("To save the system from an infinite loop memory crash, what MUST go in msg[4]?\n", 15);
    slowPrint("1. '\\n'\n", 15);
    slowPrint("2. '0'\n", 15);
    slowPrint("3. '\\0'\n", 15);

    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 3) {
        stability += 10;
        green();
        slowPrint("Correct. Memory boundaries secured. Decrypting signal...\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("CRITICAL ERROR: Memory overflow! System corrupted by alien data.\n", 15);
    }

    Sleep(800);
    green();

    // -------- FINAL RESULT --------
    printf("\nFinal Stability: %d%%\n", stability);

    if(stability >= 80) {
        green();
        slowPrint("\nSYSTEM: Level 4 Cleared\n", 20);
        slowPrint("\"Signal safely decoded. We are not alone. Preparing Core Reassembly...\"\n", 20);
    } else {
        red();
        slowPrint("\nSYSTEM FAILURE: MASSIVE MEMORY OVERFLOW\n", 30);
        exit(0);
    }

    reset();
    printf("\nPress Enter to continue...");
    getchar();
    
    level5();
}

// ---------------- LEVEL 5: CORE REASSEMBLY ----------------
void level5() {
    int choice;
    int stability = 80;

    system("cls");
    green();

    slowPrint("\n[LEVEL 5: CORE REASSEMBLY]\n", 20);
    slowPrint("System Stability: 80%%\n", 20);

    // -------- CONCEPT CHECK --------
    char word[50];
    slowPrint("\nSYSTEM:\n", 20);
    slowPrint("\"This final sector requires knowledge of Structs.\"\n", 20);
    slowPrint("\"Do you know these C concepts?\"\n", 20);
    slowPrint("1. YES (Skip Tutorial)\n2. NO (Teach Concept)\n", 20);
    
    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 2) {
        red();
        slowPrint("\n[INITIATING SAFE MODE MEMORY DOWNLOAD: STRUCTS...]\n", 20);
        Sleep(500);
        green();
        slowPrint("\"Variables are single items. Arrays store many items of the SAME type.\"\n", 20);
        slowPrint("\"A 'struct' is a customized BOX that bundles DIFFERENT types together.\"\n", 20);
        
        while(1) {
            slowPrint("\nType the C keyword used to create this custom box structure: ", 15);
            getWord(word);
            if(strcmp(word, "struct") == 0) {
                green();
                slowPrint("\"Correct. We can build complex assemblies now.\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. The keyword is just short for structure. Try again.\"\n", 15);
                green();
            }
        }

        slowPrint("\n\"Example: struct Engine { int power; char status; };\"\n", 20);
        slowPrint("\"To use an item *inside* the box, we connect the box name and item name with a specific punctuation mark.\"\n", 20);
        
        while(1) {
            slowPrint("\nWhich punctuation mark is used? (Type . or , or ;): ", 15);
            getWord(word);
            if(strcmp(word, ".") == 0) {
                green();
                slowPrint("\"Exactly. Like myEngine.power = 100;\"\n", 15);
                break;
            } else {
                red();
                slowPrint("\"Not quite. Think of an internet dot com. Try again.\"\n", 15);
                green();
            }
        }
        Sleep(500);
    } else {
        slowPrint("\n\"Acknowledged. Proceeding directly to repairs.\"\n", 15);
    }

    // -------- MISSION 1 --------
    red();
    slowPrint("\n[CRITICAL DIRECTIVE: Master Reboot Protocol Initiated.]\n", 20);
    Sleep(500);
    
    green();
    slowPrint("\nMISSION 1:\n", 15);
    slowPrint("We defined a structural packet:\n", 15);
    slowPrint("struct CoreModule { int energy; int online; };\n", 15);
    slowPrint("And we created a box called 'mainCore'.\n", 15);
    slowPrint("How do we turn the module 'online' to True (1)?\n", 15);
    slowPrint("1. CoreModule.online = 1;\n", 15);
    slowPrint("2. mainCore->online = 1;\n", 15);
    slowPrint("3. mainCore.online = 1;\n", 15);

    printf("\nEnter choice: ");
    choice = getInt();

    if(choice == 3) {
        stability += 20;
        green();
        slowPrint("Correct. System architecture successfully reassembled.\n", 15);
    } else {
        stability -= 20;
        red();
        slowPrint("CRITICAL ERROR: Failed to identify structural packet.\n", 15);
    }

    Sleep(800);
    green();

    // -------- FINAL RESULT --------
    printf("\nFinal Stability: %d%%\n", stability);

    if(stability >= 100) {
        green();
        slowPrint("\nSYSTEM: Final Level Cleared\n", 20);
    } else {
        red();
        slowPrint("\nSYSTEM FAILURE: CORE ASSEMBLE FAILED\n", 30);
        exit(0);
    }

    reset();
    printf("\nPress Enter to continue...");
    getchar();
    
    victoryScreen();
}

// ---------------- VICTORY SCREEN ----------------
void victoryScreen() {
    system("cls");
    green();

    slowPrint("\n==========================================\n", 10);
    slowPrint("           SYSTEM 100% RESTORED           \n", 20);
    slowPrint("==========================================\n", 10);

    Sleep(800);
    slowPrint("\nSYSTEM X00:\n", 20);
    slowPrint("\"Diagnostics fully green.\"\n", 20);
    slowPrint("\"Communications array restored.\"\n", 20);
    slowPrint("\"Neural link stable.\"\n", 20);
    
    Sleep(1000);
    slowPrint("\n\"Thank you, Operator.\"\n", 30);
    slowPrint("\"You have successfully survived C Programming and saved the network.\"\n", 20);
    slowPrint("\n[TRANSMISSION ENDED]\n", 20);

    reset();
    printf("\n\nPress Enter to exit.\n");
    getchar();
    exit(0);
}

// ---------------- BOOT SEQUENCE (TUTORIAL) ----------------
void bootSequence() {
    char word[50];
    green();
    slowPrint("\n[SYSTEM RECOVERY: SAFE MODE]\n", 20);
    Sleep(500);
    slowPrint("\nSYSTEM:\n", 20);
    slowPrint("\"Greetings, Operator.\"\n", 20);
    slowPrint("\"I sense your neural pathways are newly formed. You are a beginner.\"\n", 20);
    slowPrint("\"Do not panic. I will guide you patiently.\"\n", 20);
    Sleep(800);
    
    // safe zone 1
    slowPrint("\n\"In C, we need to declare variables to store data.\"\n", 20);
    slowPrint("\"If we want to store a whole number, we use the keyword 'int' (short for integer).\"\n", 20);
    
    while(1) {
        slowPrint("\nType the keyword to create an integer: ", 15);
        getWord(word);
        if(strcmp(word, "int") == 0) {
            green();
            slowPrint("\"Perfect. Your first line of code.\"\n", 15);
            break;
        } else {
            red();
            slowPrint("\"Not quite. Look carefully at the keyword I mentioned: 'int'. Try again.\"\n", 15);
            green();
        }
    }

    // safe zone 2
    slowPrint("\n\"Now, we need a way to output text to the screen.\"\n", 20);
    slowPrint("\"We use the function 'printf'. It stands for 'print format'.\"\n", 20);

    while(1) {
        slowPrint("\nType the function name used to print output: ", 15);
        getWord(word);
        if(strcmp(word, "printf") == 0) {
            green();
            slowPrint("\"Excellent. You can now communicate with the system.\"\n", 15);
            break;
        } else {
            red();
            slowPrint("\"Remember, it is 'print' with an 'f' at the end. Try again: 'printf'.\"\n", 15);
            green();
        }
    }

    slowPrint("\n\"You are ready to enter the active system.\"\n", 20);
    slowPrint("\"Remember: I will teach you slowly, but during Story Missions, errors will damage system stability.\"\n", 20);
    slowPrint("\nPress Enter to begin Level 1...", 20);
    getchar();
    level1();
}

// ---------------- MAIN ----------------
int main() {

    int choice;

    system("cls"); // Windows clear screen
    green();

    slowPrint("\n[BOOTING SYSTEM X00...]\n", 20);
    Sleep(500);

    slowPrint("\nInitializing Memory...\n", 15);
    Sleep(300);

    slowPrint("Loading Core Modules...\n", 15);
    Sleep(300);

    slowPrint("Establishing Neural Links...\n", 15);
    Sleep(500);

    slowPrint("\nERROR: SYSTEM FAILURE\n", 20);
    Sleep(500);

    slowPrint("WARNING: CORE STRUCTURE CORRUPTED\n", 15);
    slowPrint("WARNING: ALL HUMAN OPERATORS LOST\n", 15);

    Sleep(500);

    slowPrint("\nScanning for active entities...\n", 15);
    Sleep(700);

    slowPrint("\n...\n...\n...\n", 50);

    slowPrint("\n1 ENTITY DETECTED\n", 20);
    Sleep(300);

    slowPrint("\n> YOU\n", 30);
    Sleep(500);

    slowPrint("\nSYSTEM X00:\n", 20);
    slowPrint("\"You are the last active entity.\"\n", 15);

    Sleep(400);

    slowPrint("\n\"System reboot is mandatory to prevent total collapse.\"\n", 15);
    Sleep(500);

    slowPrint("\n\"Required Skill: C Programming\"\n", 20);
    Sleep(500);

    slowPrint("\nDo you know how to code in C?\n", 15);

    reset();

    printf("\n1. YES\n2. NO\n");
    printf("\nEnter choice: ");
    choice = getInt();

    green();

    if(choice == 1) {
        slowPrint("\n\nSYSTEM:\n", 20);
        slowPrint("\"Good. Initiating Level 1...\"\n", 20);
        slowPrint("\"Prepare to reconstruct memory.\"\n", 20);
        reset();
        level1();
    }
    else if(choice == 2) {
        slowPrint("\n\nSYSTEM:\n", 20);
        slowPrint("\"You need that skill to boot the system.\"\n", 20);
        slowPrint("\"Initializing Safe Mode Boot Sequence...\"\n", 20);

        bootSequence();
    }
    else {
        slowPrint("\n\nSYSTEM:\n", 20);
        slowPrint("\"Invalid input detected...\"\n", 20);
    }

    reset();
    return 0;
}