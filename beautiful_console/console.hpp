#ifndef LAB5_CONSOLE_HPP
#define LAB5_CONSOLE_HPP
#include <iostream>
#include <mutex>
#include <string>
#include "../observer/observer.hpp"
#include "../phone/include/phone.hpp"
enum class ConsoleViewerColor { DEFAULT, WHITE, BLUE, RED, GREEN, YELLOW };
class ConsoleViewer: public  Observer {
public:
    ConsoleViewer(PhoneModel* entity);
    ConsoleViewer& ToForeground(ConsoleViewerColor color);
    void PrintText(std::string text);
    void PrintText(std::string text, bool without_new_line);
    void PrintError(std::string text);
    void PrintError(std::string text, bool without_new_line);
    void PrintDebug(std::string text);
    std::string Read(std::string text);
    void SetModel(PhoneModel* model);
    void update(const Message& msg) override;
private:
    void _print_console(std::string text, bool without_new_line);
    void _print_error(std::string text, bool without_new_line);
    ConsoleViewerColor foreground_color{ConsoleViewerColor::DEFAULT};
    std::mutex _mtx;
    PhoneModel* _model;
};
#endif
