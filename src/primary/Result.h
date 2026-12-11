#ifndef JACKEDPACKED_COMMON_RESULT_H
#define JACKEDPACKED_COMMON_RESULT_H

#include <string>
#include <utility>

namespace jp::common {

/**
 * @brief Lightweight operation result carrying success status and diagnostic message.
 */
struct Result {
    bool ok = false;
    std::string message;

    static Result Ok(std::string msg = "") {
        return Result{true, std::move(msg)};
    }

    static Result Err(std::string msg) {
        return Result{false, std::move(msg)};
    }
};

} // namespace jp::common

#endif // JACKEDPACKED_COMMON_RESULT_H
