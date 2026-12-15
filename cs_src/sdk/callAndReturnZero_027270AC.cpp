#include "paintsplash.h"

static u32 callAndReturnZero_027270AC(void* self)
{
    PAINTSPLASH_FUNC(0x027270AC, u32, self);
    gabi::call<u32>(0x02726AB0, self);
    return 0u;
}

VERIFY(0x027270AC, callAndReturnZero_027270AC);
