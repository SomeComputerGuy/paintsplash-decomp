#include "paintsplash.h"


struct Object02297E4C {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
    be<u8> mField0xB4;
};

PAINTSPLASH_OFFSET(Object02297E4C, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object02297E4C, mField0xB4, 0xB4);

static void activateObject02297E4C(Object02297E4C* self)
{
    PAINTSPLASH_FUNC(0x02297E4C, void, self);
    if (self->mField0xB0 != 0) {
        return;
    }
    if (gabi::call<u32>(0x02297374, self) != 0) {
        return;
    }
    u32 value = gabi::call<u32>(0x02297560, 0u);
    gabi::call<void>(0x022974E4, self, value);
    self->mField0xB4 = 1;
}

VERIFY(0x02297E4C, activateObject02297E4C);
