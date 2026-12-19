#include "paintsplash.h"
#include "Class_020FB6F0.h"

static void func_020FB674(Class_020FB6F0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FB674, void, arg0, arg1);
    s32 temp_r5;
    s32 var_r10;
    u32 temp_r0;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;

    temp_r4 = arg0->field_0x0.get(); temp_r0 = gabi::load<u32>(arg1);
    if (temp_r4 <= 0xB) {
        var_r10 = gabi::ea(arg0) + 4;
        if (temp_r0 > 0xB) {
            goto block_2;
        }
        goto block_4;
    }
    var_r10 = (s32)arg0->field_0x4.get();
    if (temp_r0 <= 0xB) {
block_4:
        callRet0 = gabi::call<s32>(0x020FB58C, arg1);
        gabi::call<void>(0x020FC464, var_r10, (s32)temp_r4, arg1 + 4, callRet0);
        return;
    }
block_2:
    temp_r5 = gabi::load<s32>(arg1 + 4);
    callRet1 = gabi::call<s32>(0x020FB58C, arg1);
    gabi::call<void>(0x020FC464, var_r10, (s32)temp_r4, temp_r5, callRet1);
}

VERIFY(0x020FB674, func_020FB674);
