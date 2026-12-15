#include "paintsplash.h"

struct Object02270020 {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
};

PAINTSPLASH_OFFSET(Object02270020, mField0xE0, 0xE0);

static u32 getIndexedField0x84_02270020(Object02270020* self)
{
    PAINTSPLASH_FUNC(0x02270020, u32, self);
    u32 field0xE0 = self->mField0xE0;
    return gabi::load<u32>(gabi::ea(self) + field0xE0 * 12u + 0x84u);
}

VERIFY(0x02270020, getIndexedField0x84_02270020);
