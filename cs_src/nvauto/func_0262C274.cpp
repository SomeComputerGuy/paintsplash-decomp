#include "paintsplash.h"

static void func_0262C274(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0262C274, void, arg0);
    gabi::call<s32>(0x026303B4, arg0);
    gabi::call<s32>(0x02631A74, arg0);
    gabi::call<s32>(0x02631F64, arg0, 0x100915A4, 0, 0, 0);
    gabi::call<s32>(0x0263263C, arg0, 0, 0, 0x1009161C, 0x101669F0);
    gabi::store<s8>(arg0 + 0xFA, (s8)0);
    gabi::store<s32>(arg0 + 0xE0, gabi::load<s32>(arg0 + 0xE0) | 1);
}

VERIFY(0x0262C274, func_0262C274);
