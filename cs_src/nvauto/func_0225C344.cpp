#include "paintsplash.h"
#include "Class_0225C344.h"

static void func_0225C344(Class_0225C344* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0225C344, void, arg0, arg1, arg2);
    u32 temp_r25;
    u32 temp_r31;
    s32 temp_r26;
    s32 temp_r28;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r28;
    s32 var_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r26 = gabi::call<s32>(0x02271240, gabi::ea(arg0) + 0x67C);
    var_r27 = 0; var_r28 = 0x10;
    do {
        callRet0 = gabi::call<s32>(0x021C7648, temp_r26, var_r27);
        if (callRet0 != 0) {
            temp_r25 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x14);
            callRet1 = gabi::call<s32>(0x021C7648, temp_r26, var_r27);
            gabi::call_ptr<void>(temp_r25, arg1, callRet1);
        }
        var_r28 -= 1;
        var_r27 += 1;
    } while (var_r28 != 0);
    if (arg2 != 0) {
        temp_r3 = (s32)arg0->field_0x940.get();
        if (temp_r3 != 0) {
            var_r27_2 = 0x10; var_r29 = 0;
            temp_r28 = gabi::call<s32>(0x0226E314, temp_r3);
            do {
                callRet2 = gabi::call<s32>(0x021C7648, temp_r28, var_r29);
                if (callRet2 != 0) {
                    temp_r31 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x14);
                    callRet3 = gabi::call<s32>(0x021C7648, temp_r28, var_r29);
                    gabi::call_ptr<void>(temp_r31, arg1, callRet3);
                }
                var_r27_2 -= 1;
                var_r29 += 1;
            } while (var_r27_2 != 0);
        }
    }
}

VERIFY(0x0225C344, func_0225C344);
