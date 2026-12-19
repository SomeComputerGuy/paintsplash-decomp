#include "paintsplash.h"
#include "Class_0260567C.h"
#include "g_globals.h"

static void func_0260567C(Class_0260567C* arg0)
{
    PAINTSPLASH_FUNC(0x0260567C, void, arg0);
    f32 temp_f31;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008D588);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x10, gabi::load<s32>(g_100B5F78.get()), callRet0, 0x1008D594);
    gabi::call<void>(0x0262FE84, gabi::ea(arg0) + 0x10);
    gabi::call<void>(0x02631A74, gabi::ea(arg0) + 0x10);
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008D578, 0, 0, 0);
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008D580, 1, 0, 0);
    temp_f31 = g_1008D0F8.get();
    gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x10, 0, temp_f31);
    gabi::call<void>(0x026323AC, gabi::ea(arg0) + 0x10, 1, temp_f31);
    arg0->field_0x108 = (s8)((s8)0);
}

VERIFY(0x0260567C, func_0260567C);
