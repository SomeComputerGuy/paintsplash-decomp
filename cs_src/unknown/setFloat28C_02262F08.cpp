#include "paintsplash.h"

struct TimedFloatObject_02262F08 {
    u8 _pad0x0[0x28C];
    be<f32> mFloat0x28C;
    u8 _pad0x290[0x524 - 0x290];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x54A - 0x528];
    be<u8> mByte0x54A;
};

PAINTSPLASH_OFFSET(TimedFloatObject_02262F08, mFloat0x28C, 0x28C);
PAINTSPLASH_OFFSET(TimedFloatObject_02262F08, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(TimedFloatObject_02262F08, mByte0x54A, 0x54A);

static void setFloat28C_02262F08(TimedFloatObject_02262F08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02262F08, void, self, value);
    if (self->mFloat0x28C != value) {
        self->mFlags0x524 &= ~8u, self->mByte0x54A = 1;
    }
    self->mFloat0x28C = value;
    gabi::call<void>(0x0225CCDC, self, 1);
}

VERIFY(0x02262F08, setFloat28C_02262F08);
