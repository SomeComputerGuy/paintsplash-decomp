#include "paintsplash.h"

struct Object02671F44 {
    u8 _pad0x74[0x74];
    be<u8> mField0x74;
    u8 _pad0x9C[0x27];
    be<u32> mField0x9C;
    be<u32> mField0xA0;
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Object02671F44, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object02671F44, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Object02671F44, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Object02671F44, mField0xA4, 0xA4);

static void setFields_02671F44(Object02671F44* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02671F44, void, self, value);
    self->mField0xA0 = value; self->mField0x9C = value; self->mField0x74 = 1; self->mField0xA4 = 0xFFFFFFFFu;
}

VERIFY(0x02671F44, setFields_02671F44);
