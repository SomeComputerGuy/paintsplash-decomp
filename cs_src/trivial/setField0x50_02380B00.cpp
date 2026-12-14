#include "paintsplash.h"

struct Object02380B00 {
    u8 _pad0x44[0x44];
    be<u8> mField0x44;
    u8 _pad0x45[0xB];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Object02380B00, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object02380B00, mField0x50, 0x50);

static void setField0x50_02380B00(Object02380B00* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02380B00, void, self, value);
    if ((u32)self->mField0x50 == value) {
        return;
    }
    self->mField0x50 = value, self->mField0x44 = 1;
}

VERIFY(0x02380B00, setField0x50_02380B00);
