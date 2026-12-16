#include "paintsplash.h"

struct Self02385DA8 {
    u8 _pad0x334[0x334];
    be<u8> mField0x334;
};

PAINTSPLASH_OFFSET(Self02385DA8, mField0x334, 0x334);

static u32 setByte_02385DA8(Self02385DA8* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02385DA8, u32, self, arg4);
    self->mField0x334 = (u8)arg4;
    u32 result = gabi::ea(self);
    if (arg4 == 0) {
        u32 first = gabi::call<u32>(0x02385598, self, 0x1003CBE4u);
        u32 second = gabi::call<u32>(0x02385598, self, 0x1003CBE0u);
        gabi::call<void>(0x0237CEAC, first);
        result = gabi::call<u32>(0x0237CEAC, second);
    }
    return result;
}

VERIFY(0x02385DA8, setByte_02385DA8);
