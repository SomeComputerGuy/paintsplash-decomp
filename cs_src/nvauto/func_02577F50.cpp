#include "paintsplash.h"

static void func_02577F50(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02577F50, void, arg0, arg1);
    gabi::call<s32>(0x02313D8C, gabi::call<s32>(0x02317DAC, gabi::call<s32>(0x0226DBCC, arg0)), 1);
    gabi::call<s32>(0x02313D8C, gabi::call<s32>(0x02317DB4, gabi::call<s32>(0x0226DBCC, arg0)), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02577F50, func_02577F50);
