#pragma once

#include "Core/Scene.h"

namespace ember {

class SandboxScene final : public Scene {
public:
    void OnEnter() override;
    void OnUpdate(double deltaTime) override;
    void OnRender() override;
    void OnExit() override;

private:
    double m_totalTime = 0.0;
    int m_frameCounter = 0;
};

} // namespace ember
