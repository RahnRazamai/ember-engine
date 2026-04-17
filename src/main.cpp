#include "Core/Application.h"
#include "Demo/SandboxScene.h"

#include <memory>

int main() {
    ember::Application app(std::make_unique<ember::SandboxScene>());
    return app.Run();
}
