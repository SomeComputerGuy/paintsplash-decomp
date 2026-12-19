#include "paintsplash.h"
#include "Class_02247C64.h"

static u32 isFlagEnabled02247C64(Class_02247C64* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02247C64, u32, self, argument);
    if (((self->mFlags0x10 >> 8) & 1u) == 0) {
        return 0;
    }
    if ((s32)gabi::call<s32>(0x0228552C, argument) == 6) {
        return 0;
    }
    u32 value = gabi::call<u32>(0x02285524, argument);
    if ((value & 0x20u) != 0) {
        return 1;
    }
    return (0x518000u & (1u << (value & 31u))) == 0 ? 1u : 0u;
}

VERIFY(0x02247C64, isFlagEnabled02247C64);
