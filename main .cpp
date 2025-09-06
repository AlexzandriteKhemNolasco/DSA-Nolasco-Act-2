#include <iostream>
#include <string>

int main() {
    std::string fullName = "Alexzandrite Khem A. Nolasco";
    std::string courseYearSec = "Bachelor of Science in Information Technology, 2nd Year Section I";
    std::string birthday = "May 6, 2006";
    std::string motto = "Trust in the Lord with all your heart, and do not lean on your own understanding – Proverbs 3:5";

    std::cout << "Hi! I'm " << fullName << " of " << courseYearSec
              << ". Welcome to Data Structures and Algorithm!\n";
    std::cout << "My Birthday is on " << birthday
              << ". and my motto/motivation in life is " << motto << "\n";

    std::cout << "\nDONE\n";

    return 0;
}
