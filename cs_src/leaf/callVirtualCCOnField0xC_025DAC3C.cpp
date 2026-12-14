#include "paintsplash.h"

struct Vtable025DAC3C {
    u8 _pad0xCC[0xCC];
    be<u32> mField0xCC;
};

struct Object025DAC3C {
    u8 _pad0xC[0xC];
    gptr<Vtable025DAC3C> mField0xC;
    u8 _pad0x10[0x5C - 0x10];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Vtable025DAC3C, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object025DAC3C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object025DAC3C, mField0x5C, 0x5C);

static void callVirtualCCOnField0xC_025DAC3C(Object025DAC3C* self)
{
    PAINTSPLASH_FUNC(0x025DAC3C, void, self);
    u32 function = self->mField0xC->mField0xCC;
    gabi::tail_ptr<void>(function, self, (u32)self->mField0x5C);
}

VERIFY(0x025DAC3C, callVirtualCCOnField0xC_025DAC3C);
