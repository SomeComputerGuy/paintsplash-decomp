#include "paintsplash.h"

struct Object0273B0FC {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x20];
    be<u8> mField0x30;
    u8 _pad0x31[3];
    be<u32> mField0x34;
    u8 _pad0x38[0x190];
    be<u32> mField0x1C8;
};

PAINTSPLASH_OFFSET(Object0273B0FC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0273B0FC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0273B0FC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0273B0FC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0273B0FC, mField0x1C8, 0x1C8);

static void resetFields0273B0FC_0273B0FC(Object0273B0FC* self)
{
    PAINTSPLASH_FUNC(0x0273B0FC, void, self);
    self->mField0x1C8 = 0u; self->mField0x8 = 0u; self->mField0xC = 0u; self->mField0x34 = 0u; self->mField0x30 = 0u;
}

VERIFY(0x0273B0FC, resetFields0273B0FC_0273B0FC);
