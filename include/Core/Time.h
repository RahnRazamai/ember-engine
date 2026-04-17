#pragma once

namespace ember {

class Time {
public:
    void Update(double deltaTime);

    double GetDeltaTime() const;
    double GetElapsedTime() const;

private:
    double m_deltaTime = 0.0;
    double m_elapsedTime = 0.0;
};

} // namespace ember
