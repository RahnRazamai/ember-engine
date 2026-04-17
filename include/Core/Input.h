#pragma once

namespace ember {

class Input {
public:
    void Poll();

    bool IsQuitRequested() const;
    bool WasSpacePressed() const;

private:
    bool m_quitRequested = false;
    bool m_spacePressed = false;
};

} // namespace ember
