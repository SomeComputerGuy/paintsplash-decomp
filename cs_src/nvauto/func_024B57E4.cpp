#include "paintsplash.h"

static void func_024B57E4()
{
    PAINTSPLASH_FUNC(0x024B57E4, void);
    gabi::call<s32>(0x02158C18, gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0), 0x10058C14);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B57E4, func_024B57E4);
