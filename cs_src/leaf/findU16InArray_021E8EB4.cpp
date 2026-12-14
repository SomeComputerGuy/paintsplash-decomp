#include "paintsplash.h"

struct U16SearchTable021E8EB4 {
    u8 _pad0x50[0x50];
    be<u32> mValueCount;
    u8 _pad0x54[0x18];
    gptr<be<u16>> mValues;
};

PAINTSPLASH_OFFSET(U16SearchTable021E8EB4, mValueCount, 0x50);
PAINTSPLASH_OFFSET(U16SearchTable021E8EB4, mValues, 0x6C);

static s32 findU16InArray_021E8EB4(U16SearchTable021E8EB4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021E8EB4, s32, self, value);
    be<u16>* values = self->mValues.get();
    for (u32 i = 0; i < self->mValueCount; i++) {
        if ((u32)values[i].get() == value)
            return (s32)i;
    }
    return -1;
}

VERIFY(0x021E8EB4, findU16InArray_021E8EB4);
