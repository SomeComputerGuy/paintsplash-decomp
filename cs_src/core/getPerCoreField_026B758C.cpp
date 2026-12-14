#include "paintsplash.h"

static u32 getPerCoreField_026B758C(u8* base)
{
    PAINTSPLASH_FUNC(0x026B758C, u32, base);
    u32 coreId = gabi::call<u32>(0xC0004668);
    return gabi::load<u32>(gabi::ea(base) + (coreId << 2) + 0x880);
}

VERIFY(0x026B758C, getPerCoreField_026B758C);
