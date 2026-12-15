#include "paintsplash.h"

static u32 allocAndInit02198ED0(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02198ED0, u32, self, argument);
    if ((s32)self == 0) {
        u32 made = gabi::call<u32>(0x02413DACu, 0x25Cu);
        if ((s32)made == 0)
            return made;
        self = made;
    }
    gabi::call<void>(0x0217B628u, self, argument);
    gabi::store<u32>(self + 4u, 0x1001FA80u);
    gabi::store<u32>(self + 0xCu, 0x1001FAF8u);
    return self;
}

VERIFY(0x02198ED0, allocAndInit02198ED0);
