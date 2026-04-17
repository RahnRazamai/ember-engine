#include "Demo/SandboxScene.h"
#include "Core/Logger.h"

#include <iostream>

namespace ember {

void SandboxScene::OnEnter() {
    Logger::Info("Entered SandboxScene");
    std::cout << "Controls: press q then Enter to quit.\n";
}

void SandboxScene::OnUpdate(double deltaTime) {
    m_totalTime += deltaTime;
    ++m_frameCounter;
}

void SandboxScene::OnRender() {
    if (m_frameCounter % 60 == 0) {
        std::cout << "[SandboxScene] elapsed=" << m_totalTime
                  << " seconds, frames=" << m_frameCounter << '\n';
    }
}

void SandboxScene::OnExit() {
    Logger::Info("Exited SandboxScene");
}

} // namespace ember
