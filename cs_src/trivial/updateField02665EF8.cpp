#include "paintsplash.h"

struct Object02665EF8 {
    u8 _pad0x9[0x9];
    be<u8> mByte0x9;
    u8 _pad0xA[2];
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(Object02665EF8, mByte0x9, 0x9);
PAINTSPLASH_OFFSET(Object02665EF8, mWord0xC, 0xC);

static void updateField02665EF8(Object02665EF8* self, u32 value, s32 flag)
{
    PAINTSPLASH_FUNC(0x02665EF8, void, self, value, flag);
    if ((u32)self->mByte0x9 != value || flag != 0) {
        gabi::call<void>(0x0265005C, (u32)self->mWord0xC, value);
        self->mByte0x9 = (u8)value;
    }
}

VERIFY(0x02665EF8, updateField02665EF8);
