#include "Core/Window.h"

#include <utility>

namespace ember {

Window::Window(std::string title)
    : m_title(std::move(title)) {}

const std::string& Window::GetTitle() const {
    return m_title;
}

} // namespace ember
