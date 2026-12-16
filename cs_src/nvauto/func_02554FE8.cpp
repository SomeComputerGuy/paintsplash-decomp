#include "paintsplash.h"

static void func_02554FE8()
{
    PAINTSPLASH_FUNC(0x02554FE8, void);
    gabi::call<s32>(0x02290D28, gabi::load<s32>(0x100B5EFCu), 7, 5);
    gabi::call<s32>(0x02290D28, gabi::load<s32>(0x100B5EFCu), 0x10, 0xF);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02554FE8, func_02554FE8);
