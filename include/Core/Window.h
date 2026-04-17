#pragma once

#include <string>

namespace ember {

class Window {
public:
    explicit Window(std::string title);

    const std::string& GetTitle() const;

private:
    std::string m_title;
};

} // namespace ember
