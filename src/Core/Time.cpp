#include "Core/Time.h"

namespace ember {

void Time::Update(double deltaTime) {
    m_deltaTime = deltaTime;
    m_elapsedTime += deltaTime;
}

double Time::GetDeltaTime() const {
    return m_deltaTime;
}

double Time::GetElapsedTime() const {
    return m_elapsedTime;
}

} // namespace ember
