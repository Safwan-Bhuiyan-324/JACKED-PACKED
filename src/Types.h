#ifndef JACKEDPACKED_COMMON_TYPES_H
#define JACKEDPACKED_COMMON_TYPES_H

#include <cstdint>
#include <string>

namespace jp::common {

    /**
     * @brief Application-wide user role. Exactly one Admin account is allowed globally.
     */
    enum class GlobalRole : uint8_t {
        RegularUser = 0,
        Admin = 1
    };

    /**
     * @brief Per-group membership role.
     *
     * PrimaryOwner and CoOwner are distinguished so co-owners cannot unilaterally
     * remove the primary owner or other co-owners, and Admin removal of PrimaryOwner
     * promotes the earliest co-owner deterministically.
     */
    enum class GroupRole : uint8_t {
        None = 0,
        RestrictedMember = 1,
        FullMember = 2,
        CoOwner = 3,
        PrimaryOwner = 4
    };

} // namespace jp::common

#endif // JACKEDPACKED_COMMON_TYPES_H
