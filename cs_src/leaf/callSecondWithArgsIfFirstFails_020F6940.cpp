#include "paintsplash.h"

static u32 callSecondWithArgsIfFirstFails_020F6940(u32 object, u32 mode, u32 fifth, u32 sixth, u32 seventh, u32 eighth)
{
    PAINTSPLASH_FUNC(0x020F6940, u32, object, mode, fifth, sixth, seventh, eighth);
    u32 result = gabi::call<u32>(0x020A78B8, object + 0x3Cu, mode);
    if (result != 0u) {
        return 0u;
    }
    return gabi::call<u32>(0x020F6814, object, fifth, sixth, seventh, eighth);
}

VERIFY(0x020F6940, callSecondWithArgsIfFirstFails_020F6940);
