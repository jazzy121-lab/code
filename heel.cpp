// Use C stdio headers to avoid reliance on C++ <iostream> when
// the environment's includePath may be misconfigured.
#include <cstdio>
#include <cstring>

int main() {
    char name[256];
    int age = 0;
    double gpa = 0.0;

    std::printf("Enter your name: ");
    if (!std::fgets(name, sizeof(name), stdin)) return 1;
    // strip trailing newline
    size_t len = std::strlen(name);
    if (len > 0 && name[len-1] == '\n') name[len-1] = '\0';

    std::printf("Enter your age: ");
    if (std::scanf("%d", &age) != 1) return 1;

    std::printf("Enter your GPA: ");
    if (std::scanf("%lf", &gpa) != 1) return 1;

    std::printf("\n--- Student Information ---\n");
    std::printf("Name: %s\n", name);
    std::printf("Age: %d\n", age);
    std::printf("GPA: %.2f\n", gpa);

    return 0;
}