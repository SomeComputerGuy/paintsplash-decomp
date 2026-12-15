#include "paintsplash.h"


static u32 chainCalls_02264648(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02264648, u32, arg3, arg4, arg5);
    u32 result = gabi::call<u32>(0x0225A598, arg3, arg4, arg5);
    return gabi::call<u32>(0x021C7A74, result, arg4, arg5);
}
VERIFY(0x02264648, chainCalls_02264648);
