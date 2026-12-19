#include "paintsplash.h"
#include "g_globals.h"
static f32 getFloatValue_02594310(u32 self)
{
    PAINTSPLASH_FUNC(0x02594310, f32, self); u32 state = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(state + 0x14u, 1u); u32 converted = gabi::call<u32>(0x0211E564, self); u32 resource = gabi::call<u32>(0x0265E8E0);
    u32 result = gabi::call<u32>(0x02658F0C, resource, converted);
    if (result == 0u) {
        return g_10083AEC.get();
    }
    return gabi::call<f32>(0x02661868, result, 0u);
}
VERIFY(0x02594310, getFloatValue_02594310);