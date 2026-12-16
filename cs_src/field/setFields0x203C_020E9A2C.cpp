#include "paintsplash.h"

struct Fields020E9A2C {
    u8 _pad0x203C[0x203C];
    be<u32> mField0x203C;
    be<u32> mField0x2040;
    be<u32> mField0x2044;
};

PAINTSPLASH_OFFSET(Fields020E9A2C, mField0x203C, 0x203C);
PAINTSPLASH_OFFSET(Fields020E9A2C, mField0x2040, 0x2040);
PAINTSPLASH_OFFSET(Fields020E9A2C, mField0x2044, 0x2044);

static s32 setFields0x203C_020E9A2C(Fields020E9A2C* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x020E9A2C, s32, self, first, second, third);
    if ((first == 0 && second != 0) || (first != 0 && second == 0)) {
        return -5;
    }
    self->mField0x203C = first, self->mField0x2040 = second, self->mField0x2044 = third;
    return 0;
}

VERIFY(0x020E9A2C, setFields0x203C_020E9A2C);
