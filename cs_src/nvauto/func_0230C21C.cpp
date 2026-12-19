#include "paintsplash.h"
#include "Class_0230C1CC.h"

static void func_0230C21C(Class_0230C1CC* arg0)
{
    PAINTSPLASH_FUNC(0x0230C21C, void, arg0);
    gabi::call<s32>(0x02306A18, gabi::load<s32>(gabi::ea(arg0) + (s32)arg0->field_0x4C.get() * 4 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x50, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0);
    gabi::call<s32>(0x02306504, (s32)arg0->field_0x68.get());
    gabi::store<s8>(gabi::ea(arg0) + 0x6C, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x6D, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x6E, (s8)0);
}

VERIFY(0x0230C21C, func_0230C21C);
