#include "paintsplash.h"

static u32 callAndReturnZero_02730300(void* self)
{
    PAINTSPLASH_FUNC(0x02730300, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    return 0u;
}

VERIFY(0x02730300, callAndReturnZero_02730300);
