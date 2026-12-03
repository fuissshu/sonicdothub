#include <string>
#include <vector>

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

extern "C" int frost_delta();
extern "C" void lunar_willow();
extern "C" void amber_lantern();
extern "C" void prime_ember();

int main() {
    alternate_sum();
    triangular_number();
    lunar_willow();
    amber_lantern();
    prime_ember();
    return frost_delta();
}
