#include "paintsplash.h"

struct Object02636DAC {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02636DAC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02636DAC, mField0x10, 0x10);

static void setFields0xCAnd0x10FromGlobal_02636DAC(Object02636DAC* self)
{
    PAINTSPLASH_FUNC(0x02636DAC, void, self);
    self->mField0x10 = (self->mField0xC = gabi::load<f32>(0x10092784u));
}

VERIFY(0x02636DAC, setFields0xCAnd0x10FromGlobal_02636DAC);
