#include "paintsplash.h"
PAINTSPLASH_OPAQUE(Object02479CD4);
static void updateActivityFlag_02479CD4(Object02479CD4* self)
{
    PAINTSPLASH_FUNC(0x02479CD4, void, self);
    if (gabi::call<u32>(0x025A2708, self) == 0u) {
        u32 state = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(state + 0x14u, 0u); return;
    }
    gabi::call<void>(0x025A272C, self); u32 state = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x02479CD4, updateActivityFlag_02479CD4);