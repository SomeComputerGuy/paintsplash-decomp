#include "paintsplash.h"

static u32 forwardTo02709810_027092E0(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10)
{
    PAINTSPLASH_FUNC(0x027092E0, u32, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    return gabi::call<u32>(0x02709810, arg3, arg4, arg5, arg6, (s32)arg8 < 0 ? 0xFFFFFFFFu : 0u, arg8, arg9, arg10, gabi::load<u32>(gabi::cpu->r[1] + 8u), gabi::load<u32>(gabi::cpu->r[1] + 0xCu));
}

VERIFY(0x027092E0, forwardTo02709810_027092E0);
