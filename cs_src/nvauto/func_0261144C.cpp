#include "paintsplash.h"
#include "Class_0261144C.h"

struct Frame_0261144C {
    u8 sp8[0x24];
};

static void func_0261144C(Class_0261144C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0261144C, void, arg0, arg1, arg2);
    gabi::Local<Frame_0261144C> frame;
    u32 var_r7;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_ctr;
    u32 var_r8;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02414A40, (s32)arg0->field_0x50.get() + 0x10);
    temp_r31 = gabi::load<s32>(callRet0 + 0x7C);
    if (temp_r31 != 0) {
        gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x20, 0x1008FA68);
        temp_r3 = gabi::call<s32>(0x0238820C, temp_r31, (s32)gabi::ea(frame.get()->sp8));
        if (temp_r3 != -1) {
            callRet1 = gabi::call<s32>(0x02387F14, temp_r31, temp_r3);
            var_r7 = (u32)(callRet1 - 4); var_ctr = 3; var_r8 = (u32)(arg2 - 4);
            do {
                gabi::store<s32>(var_r8 + 4, gabi::load<s32>(var_r7 + 4));
                gabi::store<s32>(var_r8 + 8, gabi::load<s32>(var_r7 + 8));
                gabi::store<s32>(var_r8 + 0xC, gabi::load<s32>(var_r7 + 0xC));
                var_r7 += 0x10;
                gabi::store<s32>(var_r8 + 0x10, gabi::load<s32>(var_r7));
                var_r8 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
}

VERIFY(0x0261144C, func_0261144C);
