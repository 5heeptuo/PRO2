#ifndef ASSERT_HH
#define ASSERT_HH

#include <exception>
#include <string>

class AssertError : public std::exception {
    std::string message_;

 public:
    AssertError(const char *expr, const char *file, int line, const char *reason) {
#ifdef DOCTEST_LIBRARY_INCLUDED
        message_ = reason;
#else
        message_ = std::string(file) + ":" + std::to_string(line) + ": -> " + reason + " <-";
#endif
    }

    const char *what() const noexcept {
        return message_.c_str();
    }
};

#define assert(expr, reason) \
    (static_cast<bool>(expr) ? void(0) : throw AssertError(#expr, __FILE__, __LINE__, reason))

#endif