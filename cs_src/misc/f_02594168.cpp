#include "paintsplash.h"
#include "g_globals.h"

static void update02594168(u8* self, u32 param)
{
    PAINTSPLASH_FUNC(0x02594168, void, self, param);
    u32 inner = gabi::call<u32>(0x0211E564, self);
    u32 next = gabi::call<u32>(0x0265E8E0);
    u32 result = gabi::call<u32>(0x02658F0C, next, inner);
    if (result != 0) {
        u32 called = gabi::call<u32>(0x026616E0, result, param);
        if (called == 0) {
            u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
            gabi::store<u32>(flagObj + 0x14, 0);
            return;
        }
    }
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(flagObj + 0x14, 1);
}

VERIFY(0x02594168, update02594168);
