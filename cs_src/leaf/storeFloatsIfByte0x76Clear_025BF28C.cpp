#include "paintsplash.h"

struct FloatTarget025BF28C {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct Object025BF28C {
    u8 _pad0x14[0x14];
    gptr<FloatTarget025BF28C> mTarget;
    u8 _pad0x74[0x5C];
    be<u8> mField0x74;
    u8 _pad0x75;
    be<u8> mField0x76;
};

PAINTSPLASH_OFFSET(FloatTarget025BF28C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(FloatTarget025BF28C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(FloatTarget025BF28C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object025BF28C, mTarget, 0x14);
PAINTSPLASH_OFFSET(Object025BF28C, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object025BF28C, mField0x76, 0x76);

static void storeFloatsIfByte0x76Clear_025BF28C(Object025BF28C* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x025BF28C, void, self, x, y, z);
    if (self->mField0x76 != 0) return;
    FloatTarget025BF28C* target = self->mTarget; target->mField0x50 = x; target->mField0x54 = y; target->mField0x58 = z; self->mField0x74 = 0;
}

VERIFY(0x025BF28C, storeFloatsIfByte0x76Clear_025BF28C);
