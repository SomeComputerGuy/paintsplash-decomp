#include "paintsplash.h"
#include "Class_022A2E5C.h"
#include "g_globals.h"

static void func_022A2E5C(Class_022A2E5C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A2E5C, void, arg0, arg1);
    f32 temp_f0;
    s32 var_r29;
    s32 var_r31;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 var_r0;
    u32 var_r3;
    u32 var_r6;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_5;
    u32 temp_r9;
    u32 var_r0_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    gabi::store<s32>(gabi::ea(arg0) + 0x50, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x54, gabi::load<s32>(arg1 + 4));
    callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x50);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x50);
        gabi::store<s32>(gabi::ea(arg0) + 0x58, gabi::load<s32>(callRet1 + 0x14));
        temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x10C), temp_r3, 0x1002C904, 0, 0);
        callRet2 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        gabi::call<void>(0x0225D560, callRet2);
        callRet3 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        callRet4 = gabi::call<s32>(0x0225A598, callRet3);
        var_r29 = gabi::load<s32>(callRet4 + 0x98);
        var_r31 = gabi::call<s32>(0x021C8B40, var_r29, 0x1002C914);
    } else {
        gabi::store<s32>(gabi::ea(arg0) + 0x58, 0);
        temp_r3_2 = (u32)gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x974) + 0x10C), temp_r3_2, 0x1002C904, 0, 0);
        callRet5 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        gabi::call<void>(0x0225D560, callRet5);
        callRet6 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        callRet7 = gabi::call<s32>(0x0225A598, callRet6);
        var_r29 = gabi::load<s32>(callRet7 + 0x98);
        var_r31 = gabi::call<s32>(0x021C8B40, var_r29, 0x1002C914);
    }
    var_r3 = arg0->field_0x60.get();
    if (var_r3 != (u32)var_r31) {
        if ((s32)var_r3 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r3);
        }
        var_r3 = (u32)var_r31;
        gabi::store<u32>(gabi::ea(arg0) + 0x60, var_r3);
    }
    gabi::call<void>(0x0238789C, (s32)var_r3);
    temp_r3_3 = (u32)gabi::call<s32>(0x021C8B40, var_r29, 0x1002C928);
    var_r6 = arg0->field_0x64.get();
    if (var_r6 != temp_r3_3) {
        if ((s32)var_r6 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r6);
        }
        var_r6 = temp_r3_3;
        gabi::store<u32>(gabi::ea(arg0) + 0x64, var_r6);
    }
    gabi::call<void>(0x0238789C, (s32)var_r6);
    temp_r3_4 = (u32)gabi::call<s32>(0x021C8B40, var_r29, 0x1002C93C);
    var_r0 = arg0->field_0x68.get();
    if (var_r0 != temp_r3_4) {
        if ((s32)var_r0 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r0);
        }
        var_r0 = temp_r3_4;
        gabi::store<u32>(gabi::ea(arg0) + 0x68, var_r0);
    }
    gabi::call<void>(0x0238789C, (s32)var_r0);
    temp_r3_5 = (u32)gabi::call<s32>(0x021C8B40, var_r29, 0x1002C90C);
    var_r0_2 = arg0->field_0x6C.get();
    if (var_r0_2 != temp_r3_5) {
        if ((s32)var_r0_2 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r0_2);
        }
        var_r0_2 = temp_r3_5;
        gabi::store<u32>(gabi::ea(arg0) + 0x6C, var_r0_2);
    }
    gabi::call<void>(0x0238789C, (s32)var_r0_2);
    temp_f0 = g_1002C900.get(); temp_r9 = gabi::load<u32>(arg0->field_0x6C.get() + 0x64);
    if (gabi::load<f32>(temp_r9 + 0x28) != temp_f0) {
        gabi::store<f32>(temp_r9 + 0x28, temp_f0);
        gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
    }
}

VERIFY(0x022A2E5C, func_022A2E5C);
