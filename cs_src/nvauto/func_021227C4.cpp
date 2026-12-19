#include "paintsplash.h"
#include "Class_021227C4.h"

struct Frame_021227C4 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static s32 func_021227C4(Class_021227C4* arg0)
{
    PAINTSPLASH_FUNC(0x021227C4, s32, arg0);
    gabi::Local<Frame_021227C4> frame;
    s32 temp_cr0_eq;
    s32 temp_r10;
    s32 temp_r31;
    s32 var_ctr;
    u32 temp_r12;
    u32 temp_r30;
    u32 var_r11;
    s32 callRet0;

    temp_r12 = arg0->field_0x18.get();
    temp_r31 = gabi::load<s32>(temp_r12 + 0x1308); temp_r30 = temp_r12 + 0x44;
    gabi::call<void>(0x0212EB84, (s32)arg0->field_0x14.get(), (s32)gabi::ea(frame.get()->sp8));
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) == 0) {
        return 1;
    }
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x021348B0, callRet0);
    temp_r10 = temp_r31 - 1;
    if (temp_r10 >= 0) {
        var_ctr = temp_r31; var_r11 = temp_r30 + temp_r10 * 8 + 8;
loop_5:
        temp_cr0_eq = (gabi::load<s32>(var_r11 + -4) & 0x100) == 0;
        var_r11 -= 8;
        if (temp_cr0_eq != 0) {
            var_ctr -= 1;
            if (var_ctr == 0) {
                return 0;
            }
            goto loop_5;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x021227C4, func_021227C4);
