#include "paintsplash.h"


static u32 callWithGlobal_02745FAC(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x02745FAC, u32, arg3, arg4, arg5, arg6, arg7);
    u32 global = gabi::load<u32>(0xFFFF8114u);
    return gabi::call<u32>(0x02745E80, arg3, arg4, arg5, global, 0u, arg6, arg7, 0u);
}
VERIFY(0x02745FAC, callWithGlobal_02745FAC);
