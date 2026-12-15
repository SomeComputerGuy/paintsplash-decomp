#include "paintsplash.h"

static u32 shiftThirdArgAndTail_025E3D90(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x025E3D90, u32, self, arg4, arg5);
    return gabi::tail_ptr<u32>(0x025E3498u, self + ((arg5 << 1) & 0xFFFFFFFEu), arg4, 0u, 0u, 0u);
}

VERIFY(0x025E3D90, shiftThirdArgAndTail_025E3D90);
