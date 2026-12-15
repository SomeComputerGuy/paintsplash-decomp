#include "paintsplash.h"

struct Object02631BDC {
    be<u32> mField0x0;
    u8 _pad0x4[0xC];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02631BDC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02631BDC, mField0x10, 0x10);

static u32 checkLinked02631BDC(Object02631BDC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02631BDC, u32, self, argument);
    if ((s32)gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x10u) == 0)
        return 0;
    u32 field = self->mField0x0;
    if ((s32)field == 0)
        return 0;
    u32 inner = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x10u);
    return gabi::call<u32>(0x0262D918, field, inner, argument);
}

VERIFY(0x02631BDC, checkLinked02631BDC);
