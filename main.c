#include <stdio.h>
#include <string.h>

void showHeader() {
    printf("==================================================\n");
    printf("     INTELLIGENT CAREER GENERATING SYSTEM         \n");
    printf("==================================================\n");
}

void recommendCareer(int interest, int skill, int workStyle) {
    printf("\n--------------------------------------------------\n");
    printf("              CAREER RECOMMENDATION               \n");
    printf("--------------------------------------------------\n");

    if (interest == 1 && skill == 1) {
        printf("Recommended Path: AI & Data Science Engineer\n");
        printf("Core Skills: Python, C/C++, Data Structures, Machine Learning\n");
        printf("Suggested Next Step: Build predictive models and explore datasets.\n");
    } else if (interest == 2 && (skill == 2 || workStyle == 1)) {
        printf("Recommended Path: Full-Stack Software Developer\n");
        printf("Core Skills: HTML/CSS, JavaScript, C/C++, SQL, Git\n");
        printf("Suggested Next Step: Build responsive web apps and REST APIs.\n");
    } else if (interest == 3) {
        printf("Recommended Path: Cybersecurity & Network Analyst\n");
        printf("Core Skills: Linux, Networking, Cryptography, Ethical Hacking\n");
        printf("Suggested Next Step: Practice network security labs and CTF challenges.\n");
    } else if (interest == 4 || workStyle == 2) {
        printf("Recommended Path: Cloud & DevOps Engineer\n");
        printf("Core Skills: AWS/Azure, Docker, Linux, CI/CD Pipelines\n");
        printf("Suggested Next Step: Deploy automated applications on cloud servers.\n");
    } else {
        printf("Recommended Path: Systems & Embedded Software Engineer\n");
        printf("Core Skills: C, C++, Operating Systems, Microcontrollers\n");
        printf("Suggested Next Step: Work on hardware-interfacing and memory optimization.\n");
    }
    printf("--------------------------------------------------\n");
}

int main() {
    char name[50];
    int interest, skill, workStyle;

    showHeader();

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    printf("\nHello %s! Answer 3 quick questions to find your path.\n", name);

    printf("\n1. Which domain excites you the most?\n");
    printf("   1) Artificial Intelligence & Data\n");
    printf("   2) Websites & Mobile Apps\n");
    printf("   3) Hacking, Security & Networks\n");
    printf("   4) Cloud Servers & Automation\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &interest);

    printf("\n2. Which strength describes you best?\n");
    printf("   1) Math, Logic & Data Analysis\n");
    printf("   2) Creative Design & User Interfaces\n");
    printf("   3) System Troubleshooting & Security\n");
    printf("Enter choice (1-3): ");
    scanf("%d", &skill);

    printf("\n3. What kind of work do you prefer?\n");
    printf("   1) Building user-facing products\n");
    printf("   2) Managing backend infrastructure & systems\n");
    printf("Enter choice (1-2): ");
    scanf("%d", &workStyle);

    recommendCareer(interest, skill, workStyle);

    return 0;
}
