#include "paintsplash.h"
#include "Class_023B32E4.h"

struct Frame_023B32E4 {
    u8 sp8[0x10];
};

static void func_023B32E4(Class_023B32E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B32E4, void, arg0, arg1);
    gabi::Local<Frame_023B32E4> frame;
    u32 var_r7_2;
    s32 temp_r12;
    s32 var_ctr;
    s32 var_r0;
    s32 var_r7;
    u32 var_r8;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r7 = var_r0; temp_r12 = (s32)arg0->field_0x8.get();
    if (var_r7 != 0) {
        var_r7 = (temp_r12 - var_r0) / 40;
    }
    if (var_r0 != 0) {
        var_r0 = ((s32)arg0->field_0xC.get() - var_r0) / 40;
    }
    if ((u32)var_r7 < (u32)var_r0) {
        if (temp_r12 != 0) {
            var_r7_2 = (u32)(arg1 - 4); var_ctr = 5; var_r8 = (u32)(temp_r12 - 4);
            do {
                gabi::store<s32>(var_r8 + 4, gabi::load<s32>(var_r7_2 + 4));
                var_r7_2 += 8;
                gabi::store<s32>(var_r8 + 8, gabi::load<s32>(var_r7_2));
                var_r8 += 8;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        arg0->field_0x8 = (s32)(temp_r12 + 0x28);
        return;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x023B321C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x023B32E4, func_023B32E4);
