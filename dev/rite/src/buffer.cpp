#include "../include/buffer.hpp"

void TextBuffer::insert(char c) {
    text_.insert(cursor_, 1, c);
    ++cursor_;
}

void TextBuffer::backspace() {
    if (cursor_ == 0) return;
    text_.erase(cursor_ - 1, 1);
    --cursor_;
}

void TextBuffer::moveLeft() {
    if (cursor_ > 0) --cursor_;
}

void TextBuffer::moveRight() {
    if (cursor_ < text_.size()) ++cursor_;
}

const std::string& TextBuffer::text() const {
    return text_;
}
