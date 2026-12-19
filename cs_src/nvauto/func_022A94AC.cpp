#include "paintsplash.h"
#include "Class_022A94AC.h"
#include "g_globals.h"

static void func_022A94AC(Class_022A94AC* arg0)
{
    PAINTSPLASH_FUNC(0x022A94AC, void, arg0);
    f32 temp_f1;
    u8 var_r31;
    u32 temp_r12;
    u32 temp_r8;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    var_r31 = 0u; temp_f1 = g_1002D95C.get(); temp_r12 = arg0->field_0x0.get();
    if ((s32)arg0->field_0x51.get() != 0 && (s32)arg0->field_0x52.get() != 0 && !(arg0->field_0x54.get() > temp_f1)) {
        var_r31 = 1u;
    }
    if (temp_r12 != 0u && gabi::load<u32>(temp_r12 + 8) == arg0->field_0x4.get()) {
        gabi::store<u8>(temp_r12 + 0x16, var_r31);
    }
    temp_r9 = arg0->field_0x8.get();
    if (temp_r9 != 0u && gabi::load<u32>(temp_r9 + 8) == arg0->field_0xC.get()) {
        if ((s32)var_r31 != 0 && (s32)gabi::load<u8>(temp_r9 + 0x16) == 0) {
            gabi::call<void>(0x0222E6F4, gabi::ea(arg0) + 8, 0, temp_f1);
        }
        gabi::store<u8>(arg0->field_0x8.get() + 0x16, var_r31);
    }
    temp_r8 = arg0->field_0x10.get();
    if (temp_r8 != 0u && gabi::load<u32>(temp_r8 + 8) == arg0->field_0x14.get()) {
        gabi::store<u8>(temp_r8 + 0x16, var_r31);
    }
    temp_r9_2 = arg0->field_0x18.get();
    if (temp_r9_2 != 0u && gabi::load<u32>(temp_r9_2 + 8) == arg0->field_0x1C.get()) {
        gabi::store<u8>(temp_r9_2 + 0x16, var_r31);
    }
    callRet0 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
    if (callRet0 != 0) {
        if ((s32)arg0->field_0x51.get() == 0 || (s32)arg0->field_0x52.get() == 0) {
            callRet1 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
            gabi::call<void>(0x0225D560, callRet1);
            return;
        }
        callRet2 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
        callRet3 = gabi::call<s32>(0x0226445C, callRet2, 0);
        if (callRet3 != 0) {
            callRet4 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
            gabi::call<void>(0x0225D57C, callRet4);
        }
    }
}

VERIFY(0x022A94AC, func_022A94AC);
