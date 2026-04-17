#pragma once

#include "Core/Engine.h"
#include "Core/Scene.h"

#include <memory>

namespace ember {

class Application {
public:
    explicit Application(std::unique_ptr<Scene> startupScene);

    int Run();

private:
    Engine m_engine;
    std::unique_ptr<Scene> m_activeScene;
    bool m_isRunning = true;
};

} // namespace ember
