#include "paintsplash.h"

static u32 alignedBufferSize02642D34()
{
    PAINTSPLASH_FUNC(0x02642D34, u32);
    u32 result = gabi::call<u32>(0x02212524, gabi::load<u32>(0x100B5F54u));
    if ((s32)result > 0) {
        return result + 0x1Fu;
    }
    return 0x28u;
}

VERIFY(0x02642D34, alignedBufferSize02642D34);
