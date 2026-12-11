#ifndef JACKEDPACKED_ACCESS_PERMISSION_ENGINE_H
#define JACKEDPACKED_ACCESS_PERMISSION_ENGINE_H

#include "Result.h"
#include "Types.h"

namespace jp::access {

/**
 * @brief All context attributes evaluated by the centralized PermissionEngine.
 */
struct PermissionContext {
    common::GlobalRole actorGlobalRole = common::GlobalRole::RegularUser;
    bool actorSuspended = false;
    common::GroupRole actorGroupRole = common::GroupRole::None;
    bool activeMembership = false;
    bool isFileUploader = false;
    bool fileRestrictedForRestricted = false;
    bool isAdminIntervention = false; // True only during formal report/dispute review.
};

/**
 * @brief Single centralized authority for all role-based access control decisions.
 */
class PermissionEngine {
public:
    static common::Result authorize(common::PermissionAction action,
                                    const PermissionContext& ctx);
};

} // namespace jp::access

#endif // JACKEDPACKED_ACCESS_PERMISSION_ENGINE_H
