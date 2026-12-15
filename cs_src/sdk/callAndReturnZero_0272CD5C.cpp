#include "paintsplash.h"

static u32 callAndReturnZero_0272CD5C(void* self)
{
    PAINTSPLASH_FUNC(0x0272CD5C, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    return 0u;
}

VERIFY(0x0272CD5C, callAndReturnZero_0272CD5C);
