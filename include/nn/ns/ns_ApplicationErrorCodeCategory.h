#pragma once

namespace nn::ns {
class ApplicationErrorCodeCategory {
public:
    const char* GetCategory() const { return m_Category; }

private:
    char m_Category[8];
};
}  // namespace nn::ns
