#include "paintsplash.h"

struct Object0259F644 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Object0259F644, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object0259F644, mField0x78, 0x78);

static u32 getField0x78MinusField0x74PlusFlag_0259F644(Object0259F644* self)
{
    PAINTSPLASH_FUNC(0x0259F644, u32, self);
    u32 upper = self->mField0x78, lower = self->mField0x74;
    u32 difference = upper - lower;
    if ((s32)upper < (s32)lower) {
        return difference + 0x4000u;
    }
    return difference;
}

VERIFY(0x0259F644, getField0x78MinusField0x74PlusFlag_0259F644);
