#include "paintsplash.h"

struct FloatObject02262EB4 {
    u8 _pad0x288[0x288];
    be<f32> mFloat0x288;
    u8 _pad0x28C[0x524 - 0x28C];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x54A - 0x528];
    be<u8> mByte0x54A;
};

PAINTSPLASH_OFFSET(FloatObject02262EB4, mFloat0x288, 0x288);
PAINTSPLASH_OFFSET(FloatObject02262EB4, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(FloatObject02262EB4, mByte0x54A, 0x54A);

static f32 updateFloatField_02262EB4(FloatObject02262EB4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02262EB4, f32, self, value);
    if (self->mFloat0x288.get() != value) {
        self->mFlags0x524 = (self->mByte0x54A = 1, self->mFlags0x524.get() & 0xFFFFFFF7u);
    }
    self->mFloat0x288 = value;
    gabi::call<void>(0x0225CCDC, self, 0u);
    return self->mFloat0x288.get();
}

VERIFY(0x02262EB4, updateFloatField_02262EB4);
