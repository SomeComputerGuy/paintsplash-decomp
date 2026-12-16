#include "paintsplash.h"

static void func_026075C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026075C8, void, arg0);
    gabi::call<s32>(0x0262FC28, arg0 + 0x18, gabi::load<s32>(gabi::load<u32>(0x100B5F78u)), gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008D954), 0x1008D960);
    gabi::call<s32>(0x026300E0, arg0 + 0x18);
    gabi::call<s32>(0x02631A74, arg0 + 0x18);
}

VERIFY(0x026075C8, func_026075C8);
