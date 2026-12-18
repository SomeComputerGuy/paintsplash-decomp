#include "paintsplash.h"

static void func_0260567C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260567C, void, arg0);
    f32 temp_f31;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008D588);
    gabi::call<void>(0x0262FC28, arg0 + 0x10, gabi::load<s32>(gabi::load<u32>(0x100B5F78u)), callRet0, 0x1008D594);
    gabi::call<void>(0x0262FE84, arg0 + 0x10);
    gabi::call<void>(0x02631A74, arg0 + 0x10);
    gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008D578, 0, 0, 0);
    gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008D580, 1, 0, 0);
    temp_f31 = gabi::load<f32>(0x1008D0F8u);
    gabi::call<void>(0x026323AC, arg0 + 0x10, 0, temp_f31);
    gabi::call<void>(0x026323AC, arg0 + 0x10, 1, temp_f31);
    gabi::store<s8>(arg0 + 0x108, (s8)0);
}

VERIFY(0x0260567C, func_0260567C);
