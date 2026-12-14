#include "paintsplash.h"

struct Object02637218 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

PAINTSPLASH_OFFSET(Object02637218, mField0x84, 0x84);

static void toggleBit3AtField0x84_02637218(Object02637218* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x02637218, void, self, flag);
    if (flag == 0) {
        self->mField0x84 = (u8)(self->mField0x84 & 0xF7u);
    } else {
        self->mField0x84 = (u8)(self->mField0x84 | 0x08u);
    }
}

VERIFY(0x02637218, toggleBit3AtField0x84_02637218);
