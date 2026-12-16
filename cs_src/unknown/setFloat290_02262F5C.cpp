#include "paintsplash.h"

struct TimedFloatObject_02262F5C {
    u8 _pad0x0[0x290];
    be<f32> mFloat0x290;
    u8 _pad0x294[0x524 - 0x294];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x54A - 0x528];
    be<u8> mByte0x54A;
};

PAINTSPLASH_OFFSET(TimedFloatObject_02262F5C, mFloat0x290, 0x290);
PAINTSPLASH_OFFSET(TimedFloatObject_02262F5C, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(TimedFloatObject_02262F5C, mByte0x54A, 0x54A);

static void setFloat290_02262F5C(TimedFloatObject_02262F5C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02262F5C, void, self, value);
    if (self->mFloat0x290 != value) {
        self->mFlags0x524 &= ~8u, self->mByte0x54A = 1;
    }
    self->mFloat0x290 = value;
    gabi::call<void>(0x0225CCDC, self, 2);
}

VERIFY(0x02262F5C, setFloat290_02262F5C);
