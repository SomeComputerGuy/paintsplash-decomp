#include "paintsplash.h"
#include "Class_02173084.h"

struct Frame_02171344 {
    u8 sp8[0x4];
    u8 spC[0xC];
    u8 sp18[0x4];
    u8 sp1C[0x10];
};

static void func_02171344(Class_02173084* arg0)
{
    PAINTSPLASH_FUNC(0x02171344, void, arg0);
    gabi::Local<Frame_02171344> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r27;
    s32 var_r29;
    u32 temp_r8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r8 = arg0->field_0x14.get();
    if (temp_r8 >= 1) {
        if (temp_r8 != 1) {
            return;
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x10, 3); gabi::store<u32>(gabi::ea(arg0) + 0x14, 0u);
        return;
    }
    var_r29 = 0x14; var_r27 = 0;
    do {
        gabi::call<void>(0x0212EBD8, (s32)arg0->field_0xC.get(), (s32)gabi::ea(frame.get()->sp8), var_r27 + 3);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
            callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            temp_r3 = gabi::call<s32>(0x021348B0, callRet0);
            callRet1 = gabi::call<s32>(0x021B25D0, temp_r3);
            if (callRet1 == 0 && gabi::call<s32>(0x021B69FC, temp_r3) != 0) {
                gabi::call<void>(0x021B030C, temp_r3, 0x1001C650, 0);
            }
        }
        var_r29 -= 1;
        var_r27 += 1;
    } while (var_r29 != 0);
    gabi::call<void>(0x0212EBC0, (s32)arg0->field_0xC.get(), (s32)gabi::ea(frame.get()->sp18));
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp18)) | gabi::load<s32>(gabi::ea(frame.get()->sp1C))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18)) != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
        temp_r3_2 = gabi::call<s32>(0x021348B0, callRet2);
        callRet3 = gabi::call<s32>(0x021B25D0, temp_r3_2);
        if (callRet3 == 0 && gabi::call<s32>(0x021B69FC, temp_r3_2) != 0) {
            gabi::call<void>(0x021B030C, temp_r3_2, 0x1001C650, 0);
        }
    }
    arg0->field_0x14 = arg0->field_0x14.get() + 1;
}

VERIFY(0x02171344, func_02171344);
