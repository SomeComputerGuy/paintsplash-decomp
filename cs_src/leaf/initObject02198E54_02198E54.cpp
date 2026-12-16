#include "paintsplash.h"

static u32 initObject02198E54(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02198E54, u32, self, flag);
    u32 result = self;
    if ((s32)self != 0) {
        gabi::store<u32>(self + 4u, 0x1001FA80u);
        gabi::store<u32>(self + 0xCu, 0x1001FAF8u);
        gabi::call<void>(0x02198E44u, self);
        result = gabi::call<u32>(0x0217AD90u, self, 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, self);
    }
    return result;
}

VERIFY(0x02198E54, initObject02198E54);
