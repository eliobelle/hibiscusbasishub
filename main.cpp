#include <string>
#include <vector>

void power_of_two() {
    unsigned int n = 64u;
    bool is_power = (n != 0u) && ((n & (n - 1u)) == 0u);
    (void)is_power;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

extern "C" int serene_thicket();
extern "C" void calm_canyon();
extern "C" void misty_ember();
extern "C" void hidden_lantern();
extern "C" void noble_maple();

int main() {
    power_of_two();
    reverse_digits();
    leading_zeros();
    char_frequency();
    calm_canyon();
    misty_ember();
    hidden_lantern();
    noble_maple();
    return serene_thicket();
}
