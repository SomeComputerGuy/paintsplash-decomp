#include "paintsplash.h"

static const u32 kInnerGlobal02493180 = 0x100B5F40u;
static const u32 kMarkedGlobal02493180 = 0x100B5F3Cu;

static u32 forwardArgsAndMark_02493180(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x02493180, u32, arg3, arg4, arg5, arg6, arg7);
    u32 inner = gabi::load<u32>(gabi::load<u32>(kInnerGlobal02493180) + 0x88u);
    u32 result = gabi::call<u32>(0x02122674u, gabi::load<u32>(inner + 0x2Cu), arg3, arg4, arg5, arg6, arg7);
    u32 marked = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(kMarkedGlobal02493180));
    gabi::store<u32>(marked + 0x14u, 1u);
    return result;
}

VERIFY(0x02493180, forwardArgsAndMark_02493180);
