#include "paintsplash.h"

struct Object02326760 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02326760, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02326760, mField0x8, 0x8);

static void clearLastByte_02326760(Object02326760* self)
{
    PAINTSPLASH_FUNC(0x02326760, void, self);
    u32 end = self->mField0x0 + self->mField0x8;
    gabi::store<u8>(end - 1u, 0);
}

VERIFY(0x02326760, clearLastByte_02326760);
