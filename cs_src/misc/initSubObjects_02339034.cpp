#include "paintsplash.h"

struct SubObjectHolder02339034 {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
    u8 _pad0x2B8[0x38];
    be<u32> mField0x2B8;
};

PAINTSPLASH_OFFSET(SubObjectHolder02339034, mField0x27C, 0x27C);
PAINTSPLASH_OFFSET(SubObjectHolder02339034, mField0x2B8, 0x2B8);

static u32 initSubObjects_02339034(SubObjectHolder02339034* self)
{
    PAINTSPLASH_FUNC(0x02339034, u32, self);
    gabi::call<void>(0x0233B698, self);
    u32 arg4, arg3;
    arg4 = self->mField0x27C, arg3 = self->mField0x2B8;
    gabi::call<void>(0x02698264, arg3, arg4);
    return gabi::call<u32>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x02339034, initSubObjects_02339034);
