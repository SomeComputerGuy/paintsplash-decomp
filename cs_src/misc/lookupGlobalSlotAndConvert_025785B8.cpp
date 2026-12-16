#include "paintsplash.h"

static u32 lookupGlobalSlotAndConvert_025785B8()
{
    PAINTSPLASH_FUNC(0x025785B8, u32);
    u32 context = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(context + 0x14u, 1u);
    s32 remaining = 4;
    u32 result = 0;
    u32 index = 0;
    do {
        result = gabi::call<u32>(0x02318160, gabi::load<u32>(0x100B5F08u), index);
        if (result != 0) {
            break;
        }
        remaining -= 1;
        index += 1;
    } while (remaining != 0);
    return gabi::call<u32>(0x02317CEC, result);
}

VERIFY(0x025785B8, lookupGlobalSlotAndConvert_025785B8);
