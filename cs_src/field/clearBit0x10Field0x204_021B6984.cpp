#include "paintsplash.h"

struct Object021B6984 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Object021B6984, mField0x204, 0x204);

static void clearBit0x10Field0x204_021B6984(Object021B6984* self)
{
    PAINTSPLASH_FUNC(0x021B6984, void, self);
    self->mField0x204 &= 0xFFFFFFEFu;
}

VERIFY(0x021B6984, clearBit0x10Field0x204_021B6984);
