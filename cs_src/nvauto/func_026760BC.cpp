#include "paintsplash.h"

static void func_026760BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026760BC, void, arg0);
    gabi::store<s32>(gabi::load<u32>(arg0) + 0x180, 0);
    gabi::call<s32>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0));
    gabi::call<s32>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(gabi::load<u32>(arg0 + 8) + 0x180, 0);
    gabi::call<s32>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 8));
    gabi::call<s32>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0xC));
}

VERIFY(0x026760BC, func_026760BC);
