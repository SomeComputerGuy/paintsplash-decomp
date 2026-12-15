#include "paintsplash.h"

static u32 callAndReturnZero_02736A00(void* self)
{
    PAINTSPLASH_FUNC(0x02736A00, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    return 0u;
}

VERIFY(0x02736A00, callAndReturnZero_02736A00);
