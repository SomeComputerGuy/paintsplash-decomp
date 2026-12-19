#include "paintsplash.h"
#include "Class_02198E54.h"

static u32 initObject02198E54(Class_02198E54* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02198E54, u32, self, flag);
    u32 result = gabi::ea(self);
    if ((s32)gabi::ea(self) != 0) {
        gabi::store<u32>(gabi::ea(self) + 4u, 0x1001FA80u);
        gabi::store<u32>(gabi::ea(self) + 0xCu, 0x1001FAF8u);
        gabi::call<void>(0x02198E44u, gabi::ea(self));
        result = gabi::call<u32>(0x0217AD90u, gabi::ea(self), 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, gabi::ea(self));
    }
    return result;
}

VERIFY(0x02198E54, initObject02198E54);
