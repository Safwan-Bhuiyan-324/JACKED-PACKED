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

    /**
 * @brief Centralized permission actions checked by PermissionEngine.
 */
enum class PermissionAction : uint8_t {
    ApproveGroupCreation = 0,
    RejectGroupCreation,
    ViewGroupMembers,
    AdmitMember,
    SetMemberRole,
    PromoteToCoOwner,
    RemoveNonOwnerMember,
    RemoveCoOwner,
    RemovePrimaryOwner,
    LeaveGroup,
    ListAndSearchGroupFiles,
    ReadGroupFile,
    DownloadGroupFile,
    UploadGroupFile,
    DeleteOwnGroupFile,
    DeleteOthersGroupFile,
    ToggleFileRestrictedVisibility,
    ManageGroupSettings,
    InvestigateGroupViaReport
};

inline std::string toString(GlobalRole role) {
    return role == GlobalRole::Admin ? "Admin" : "RegularUser";
}

inline std::string toString(GroupRole role) {
    switch (role) {
        case GroupRole::PrimaryOwner:     return "PrimaryOwner";
        case GroupRole::CoOwner:          return "CoOwner";
        case GroupRole::FullMember:       return "FullMember";
        case GroupRole::RestrictedMember: return "RestrictedMember";
        default:                          return "None";
    }
}

} // namespace jp::common

#endif // JACKEDPACKED_COMMON_TYPES_H
