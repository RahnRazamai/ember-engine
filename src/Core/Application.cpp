#include "Core/Application.h"
#include "Core/Logger.h"

#include <chrono>
#include <thread>

namespace ember {

Application::Application(std::unique_ptr<Scene> startupScene)
    : m_activeScene(std::move(startupScene)) {}

int Application::Run() {
    using clock = std::chrono::high_resolution_clock;

    Logger::Info("Starting application: " + m_engine.GetWindow().GetTitle());

    if (m_activeScene) {
        m_activeScene->OnEnter();
    }

    auto previous = clock::now();

    while (m_isRunning) {
        auto current = clock::now();
        const std::chrono::duration<double> delta = current - previous;
        previous = current;

        m_engine.Tick(delta.count());

        if (m_engine.GetInput().IsQuitRequested()) {
            m_isRunning = false;
        }

        if (m_activeScene) {
            m_activeScene->OnUpdate(m_engine.GetTime().GetDeltaTime());
            m_activeScene->OnRender();
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(16));
    }

    if (m_activeScene) {
        m_activeScene->OnExit();
    }

    Logger::Info("Application shutdown complete.");
    return 0;
}

} // namespace ember
