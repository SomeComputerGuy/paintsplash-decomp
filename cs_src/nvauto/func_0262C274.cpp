#include "paintsplash.h"
#include "Class_0262C274.h"

static void func_0262C274(Class_0262C274* arg0)
{
    PAINTSPLASH_FUNC(0x0262C274, void, arg0);
    gabi::call<s32>(0x026303B4, gabi::ea(arg0));
    gabi::call<s32>(0x02631A74, gabi::ea(arg0));
    gabi::call<s32>(0x02631F64, gabi::ea(arg0), 0x100915A4, 0, 0, 0);
    gabi::call<s32>(0x0263263C, gabi::ea(arg0), 0, 0, 0x1009161C, 0x101669F0);
    gabi::store<s8>(gabi::ea(arg0) + 0xFA, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0xE0, (s32)arg0->field_0xE0.get() | 1);
}

VERIFY(0x0262C274, func_0262C274);
