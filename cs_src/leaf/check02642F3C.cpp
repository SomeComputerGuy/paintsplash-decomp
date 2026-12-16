#include "paintsplash.h"

static u32 check02642F3C(u32 arg)
{
    PAINTSPLASH_FUNC(0x02642F3C, u32, arg);
    if ((s32)gabi::call<u32>(0x02642B8Cu, arg) == 0) return 0u;
    u32 result = gabi::call<u32>(0x02642DD4u, 0x100937A4u, arg);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x02642F3C, check02642F3C);
