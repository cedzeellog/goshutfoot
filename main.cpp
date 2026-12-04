#include <string>
#include <vector>

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void reverse_text() {
    std::string text = "signal";
    std::string rev;
    for (std::size_t i = text.size(); i > 0; --i) rev += text[i - 1];
    (void)rev;
}

void is_palindrome() {
    std::string text = "level";
    bool palindrome = true;
    for (std::size_t i = 0; i < text.size() / 2; ++i) {
        if (text[i] != text[text.size() - 1 - i]) { palindrome = false; break; }
    }
    (void)palindrome;
}

extern "C" int swift_compass();
extern "C" void lunar_thorn();
extern "C" void swift_fjord();
extern "C" void quiet_vale();

int main() {
    swap_values();
    reverse_text();
    is_palindrome();
    lunar_thorn();
    swift_fjord();
    quiet_vale();
    return swift_compass();
}
