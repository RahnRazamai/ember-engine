#include "Core/Input.h"

#include <iostream>

namespace ember {

void Input::Poll() {
    m_spacePressed = false;

    if (!std::cin.rdbuf()->in_avail()) {
        return;
    }

    char command = 0;
    std::cin.get(command);

    if (command == 'q' || command == 'Q') {
        m_quitRequested = true;
    }

    if (command == ' ') {
        m_spacePressed = true;
    }
}

bool Input::IsQuitRequested() const {
    return m_quitRequested;
}

bool Input::WasSpacePressed() const {
    return m_spacePressed;
}

} // namespace ember
