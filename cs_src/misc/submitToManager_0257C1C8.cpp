#include "paintsplash.h"

static void submitToManager_0257C1C8(u32 self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0257C1C8, void, self, first, second, third);
    u32 manager = gabi::call<u32>(0x02323844, (u32)*gabi::at<be<u32>>(0x100B5EF0u));
    u32 resolved = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x0231EBB8, manager, resolved, first, second, third);
    u32 holder = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3Cu));
    gabi::at<be<u32>>(holder + 0x14u)[0] = 1;
}

VERIFY(0x0257C1C8, submitToManager_0257C1C8);
