#include "paintsplash.h"

struct Object02738984 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u8> mField0x10;
    u8 _pad0x11[0x1F];
    be<u8> mField0x30;
    u8 _pad0x31[3];
    be<u32> mField0x34;
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object02738984, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02738984, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02738984, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02738984, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02738984, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02738984, mField0x38, 0x38);

static void clearObjectFields_02738984(Object02738984* self)
{
    PAINTSPLASH_FUNC(0x02738984, void, self);
    self->mField0x8 = 0, self->mField0xC = 0, self->mField0x10 = 0, self->mField0x30 = 0, self->mField0x34 = 0, self->mField0x38 = 0;
}

VERIFY(0x02738984, clearObjectFields_02738984);
