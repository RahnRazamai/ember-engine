#pragma once

namespace ember {

class Scene {
public:
    virtual ~Scene() = default;

    virtual void OnEnter() {}
    virtual void OnUpdate(double deltaTime) = 0;
    virtual void OnRender() = 0;
    virtual void OnExit() {}
};

} // namespace ember
