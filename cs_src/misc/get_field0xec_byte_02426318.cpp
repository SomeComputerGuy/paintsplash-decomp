#include "paintsplash.h"

struct LazyObject02426318 {
    u8 _pad0x0[0xEC];
    be<u32> mField0xEC;
};

PAINTSPLASH_OFFSET(LazyObject02426318, mField0xEC, 0xEC);

static u32 getField0xECByte_02426318(LazyObject02426318* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02426318, u32, self, argument);
    u32 value = self->mField0xEC.get();
    u32 result = value;
    if (value != 0)
        result = gabi::call<u32>(0x021C7658, value, argument);
    return result & 0xFFu;
}

VERIFY(0x02426318, getField0xECByte_02426318);
