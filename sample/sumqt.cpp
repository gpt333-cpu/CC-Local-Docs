#include <QApplication>
#include <QLabel>
#include <iostream>
int main(int argc, char **argv) {
    QApplication app(argc, argv);
    QLabel label("42");
    int answer = label.text().toInt();
    std::cout << answer << '\n';
    return 0;
}
