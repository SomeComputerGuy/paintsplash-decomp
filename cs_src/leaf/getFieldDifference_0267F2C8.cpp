#include "paintsplash.h"

struct Object0267F2C8 {
    u8 _pad0x195D4[0x195D4];
    be<u32> mField0x195D4;
    u8 _pad0x4[0x4];
    be<u32> mField0x195DC;
};

PAINTSPLASH_OFFSET(Object0267F2C8, mField0x195D4, 0x195D4);
PAINTSPLASH_OFFSET(Object0267F2C8, mField0x195DC, 0x195DC);

static u32 getFieldDifference_0267F2C8(Object0267F2C8* self)
{
    PAINTSPLASH_FUNC(0x0267F2C8, u32, self);
    return self->mField0x195DC - self->mField0x195D4;
}

VERIFY(0x0267F2C8, getFieldDifference_0267F2C8);
