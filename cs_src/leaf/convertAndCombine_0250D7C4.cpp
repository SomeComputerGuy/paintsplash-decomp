#include "paintsplash.h"
static void convertAndCombine_0250D7C4(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0250D7C4, void, arg3, arg4, arg5); u32 state = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); u32 converted4 = gabi::call<u32>(0x0211E564, arg4); u32 converted3 = gabi::call<u32>(0x0211E564, arg3);
    gabi::call<void>(0x0224B550, converted3, converted4, arg5); gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x0250D7C4, convertAndCombine_0250D7C4);