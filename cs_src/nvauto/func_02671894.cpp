#include "paintsplash.h"

static void func_02671894(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02671894, void, arg0, arg1, arg2);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x24) + 0x6C), arg0);
    gabi::call<s32>(0x0266EF84, arg0, arg1, arg2);
    gabi::call<s32>(0x0266F10C, arg0, arg1, arg2);
    gabi::call<s32>(0x0266F294, arg0, arg1, arg2);
    gabi::call<s32>(0x0266F41C, arg0, arg1, arg2);
    gabi::call<s32>(0x0266F5A4, arg0, arg1, arg2);
    gabi::call<s32>(0x0266F72C, arg0, arg1, arg2);
    gabi::call<s32>(0x0266F8B4, arg0, arg1, arg2);
    gabi::call<s32>(0x0266FA3C, arg0, arg1, arg2);
}

VERIFY(0x02671894, func_02671894);
