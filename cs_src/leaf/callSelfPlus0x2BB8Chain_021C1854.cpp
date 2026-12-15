#include "paintsplash.h"

static u32 callSelfPlus0x2BB8Chain_021C1854(u8* self)
{
    PAINTSPLASH_FUNC(0x021C1854, u32, self);
    u32 result = gabi::call<u32>(0x02414A40, self + 0x2BB8);
    result = gabi::call<u32>(0x02134BE0, result);
    return gabi::call<u32>(0x021673D4, result);
}

VERIFY(0x021C1854, callSelfPlus0x2BB8Chain_021C1854);
