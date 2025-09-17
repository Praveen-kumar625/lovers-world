#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>


int sumOfDigits(int num) {
    int sum = 0;
    while (num > 0) {
        sum += (num % 10);
        num /= 10;
    }
    return sum;
}


void displayFunnyMessage(float percentage) {
    printf("\n🧠 AI Analysis:\n");
    if (percentage >= 95) {
        printf("💍 Wedding bells are ringing! Your kids will be coding prodigies.\n");
        printf("🎉 You two are the reason love songs exist.\n");
    } else if (percentage >= 80) {
        printf("🔥 Chemistry level: Nuclear. Just don’t burn the kitchen.\n");
        printf("💃🕺 Bollywood is jealous of your romance.\n");
    } else if (percentage >= 60) {
        printf("😎 Decent match. Might need Netflix and snacks to survive arguments.\n");
        printf("📱 Relationship status: Complicated but entertaining.\n");
    } else if (percentage >= 40) {
        printf("🤔 You sure this isn’t just a group project?\n");
        printf("🧃 Try bonding over juice boxes and awkward silences.\n");
    } else if (percentage >= 20) {
        printf("😬 Love percentage is low, but hey—so is your phone battery.\n");
        printf("🧘‍♂️ Consider meditation. Or a new crush.\n");
    } else {
        printf("💔 This ship has sunk. Even Titanic had better odds.\n");
        printf("🐍 Relationship status: It’s not you, it’s your code.\n");
    }
}


void displayPersonalityMode() {
    int mode = rand() % 4;
    printf("\n🎭 Personality Mode Activated:\n");
    switch (mode) {
        case 0:
            printf("💖 Romantic Mode: Your hearts beat in sync. Even your bugs are compatible.\n");
            break;
        case 1:
            printf("😏 Sarcastic Mode: Wow. Such love. Much compatibility. Very algorithmic.\n");
            break;
        case 2:
            printf("🎬 Bollywood Mode: \"Tum mere ho... aur compiler bhi yeh maanta hai!\"\n");
            break;
        case 3:
            printf("🧠 Nerdy Mode: Your love score is O(n²), but your emotional bandwidth is infinite.\n");
            break;
    }
}


void horoscopePrediction() {
    const char* predictions[] = {
        "♈ Aries: Bold moves win hearts. Try a cheesy pickup line.",
        "♉ Taurus: Stability is sexy. Cook something together.",
        "♊ Gemini: Talk less, flirt more. But don’t confuse the compiler.",
        "♋ Cancer: Emotions run deep. So does your code indentation.",
        "♌ Leo: Be dramatic. Declare love like a variable—public and constant."
    };
    printf("\n🔮 Horoscope Vibes: %s\n", predictions[rand() % 5]);
}


void loveChallenge() {
    const char* challenges[] = {
        "💌 Send a meme instead of a text today.",
        "🍕 Share your last slice of pizza. True love test.",
        "📱 Don’t ghost for 24 hours. Can you do it?",
        "🎶 Dedicate a song. Preferably not a breakup one.",
        "🧩 Solve a puzzle together. Bonus if it’s emotional."
    };
    printf("\n🎯 Love Challenge: %s\n", challenges[rand() % 5]);
}

int main() {
    char yourName[40], partnerName[40];
    float lovePercentage;
    int choice;

    srand(time(NULL)); // Seed for randomness

    do {
        int sum1 = 0, sum2 = 0;

        printf("\n👤 Enter your name: ");
        fgets(yourName, sizeof(yourName), stdin);
        yourName[strcspn(yourName, "\n")] = '\0';

        printf("💞 Enter your partner's name: ");
        fgets(partnerName, sizeof(partnerName), stdin);
        partnerName[strcspn(partnerName, "\n")] = '\0';

        // Easter egg: if names match
        if (strcmp(yourName, partnerName) == 0) {
            printf("🪞 Whoa! You love yourself? That’s self-care, baby.\n");
        }

        // Calculate ASCII sum of lowercase letters
        for (size_t i = 0; i < strlen(yourName); i++) {
            if (isalpha(yourName[i])) {
                sum1 += tolower(yourName[i]);
            }
        }

        for (size_t i = 0; i < strlen(partnerName); i++) {
            if (isalpha(partnerName[i])) {
                sum2 += tolower(partnerName[i]);
            }
        }


        lovePercentage = (sumOfDigits(sum1) + sumOfDigits(sum2)) + 40;
        int twist = rand() % 21 - 10; // -10 to +10
        lovePercentage += twist;

        if (lovePercentage > 100) lovePercentage = 100;
        if (lovePercentage < 0) lovePercentage = 0;

        
        printf("\n🧪 Calculating compatibility...\n");
        printf("❤️ Your love percentage is: %.2f%%\n", lovePercentage);

        displayFunnyMessage(lovePercentage);
        displayPersonalityMode();
        horoscopePrediction();
        loveChallenge();

        printf("\n🔁 Try again? (1 for yes, 0 for no): ");
        scanf("%d", &choice);
        getchar(); // Clear newline

        if (choice == 1) {
            printf("\n🌀 Rebooting Cupid Engine...\n");
        } else {
            printf("\n👋 Thanks for using Cupid Simulator MAX++. May your bugs be few and your love infinite!\n");
        }

    } while (choice != 0);

    return 0;
}
