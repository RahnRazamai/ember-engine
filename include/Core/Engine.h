#pragma once

#include "Core/Input.h"
#include "Core/Time.h"
#include "Core/Window.h"

namespace ember {

class Engine {
public:
    Engine();

    void Tick(double deltaTime);

    Time& GetTime();
    Input& GetInput();
    Window& GetWindow();

private:
    Time m_time;
    Input m_input;
    Window m_window;
};

} // namespace ember
