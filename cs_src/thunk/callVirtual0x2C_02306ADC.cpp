#include "paintsplash.h"

struct Inner02306ADC {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Obj02306ADC {
    u8 _pad0x8[0x8];
    gptr<Inner02306ADC> mInner0x8;
};

PAINTSPLASH_OFFSET(Obj02306ADC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02306ADC, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_02306ADC(Obj02306ADC* self)
{
    PAINTSPLASH_FUNC(0x02306ADC, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x2C, self);
}

VERIFY(0x02306ADC, callVirtual0x2C_02306ADC);
