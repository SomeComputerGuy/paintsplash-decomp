#include "paintsplash.h"

struct Object0270B19C {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mPad0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Object0270B19C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0270B19C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0270B19C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0270B19C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object0270B19C, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object0270B19C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0270B19C, mField0x4C, 0x4C);

static void zeroFields0270B19C(Object0270B19C* self)
{
    PAINTSPLASH_FUNC(0x0270B19C, void, self);
    self->mField0x30 = 0; self->mField0x44 = 0; self->mField0x38 = 0; self->mField0x48 = 0; self->mField0x34 = 0; self->mField0x40 = 0; self->mField0x4C = 0;
}

VERIFY(0x0270B19C, zeroFields0270B19C);
