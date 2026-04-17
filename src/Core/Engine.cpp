#include "Core/Engine.h"

namespace ember {

Engine::Engine()
    : m_window("Ember Engine") {}

void Engine::Tick(double deltaTime) {
    m_time.Update(deltaTime);
    m_input.Poll();
}

Time& Engine::GetTime() {
    return m_time;
}

Input& Engine::GetInput() {
    return m_input;
}

Window& Engine::GetWindow() {
    return m_window;
}

} // namespace ember
