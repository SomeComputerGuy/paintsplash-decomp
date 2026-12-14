#include "paintsplash.h"

struct Object0224B7D8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0xA];
    be<u16> mField0x12;
};

PAINTSPLASH_OFFSET(Object0224B7D8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0224B7D8, mField0x12, 0x12);

static void clearField0x4AndField0x12_0224B7D8(Object0224B7D8* self)
{
    PAINTSPLASH_FUNC(0x0224B7D8, void, self);
    self->mField0x12 = self->mField0x4 = 0;
}

VERIFY(0x0224B7D8, clearField0x4AndField0x12_0224B7D8);
