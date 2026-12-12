#pragma once
#include <string>

class TextBuffer {
public:
    void insert(char c);
    void backspace();
    void moveLeft();
    void moveRight();

    const std::string& text() const;

private:
    std::string text_;
    std::size_t cursor_ = 0;
};
