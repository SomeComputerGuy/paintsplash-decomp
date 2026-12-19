#include "paintsplash.h"
#include "Class_0214C040.h"

struct Frame_0214C040 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_0214C040(Class_0214C040* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0214C040, s32, arg0, arg1);
    gabi::Local<Frame_0214C040> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r28;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    temp_r28 = (u32)(gabi::ea(arg0) + 0x2F0 + arg1 * 0x28);
    if ((s32)arg0->field_0x2.get() == 0 || (s32)gabi::load<u8>(temp_r28 + 0x24) == 0 || (s32)gabi::load<u8>(temp_r28 + 0x25) == 0 || ((temp_r0 = gabi::load<s32>(temp_r28 + 0x20)), temp_r0 == 1 != 0) || temp_r0 == 2) {
        return 0;
    }
    var_r30 = 0; var_r29 = 2;
loop_7:
    if ((gabi::load<s32>(temp_r28 + var_r30) | gabi::load<s32>(temp_r28 + var_r30 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)(temp_r28 + var_r30)) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r28 + var_r30)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r28 + var_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0)) {
            callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(4u) + 0xDC), 0, 0);
            if (callRet0 != 0) {
                goto block_14;
            }
            return 0;
        }
        temp_r3_2 = gabi::load<u32>(temp_r3);
        callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0xDC), temp_r3_2, 0);
        if (callRet1 != 0) {
            goto block_14;
        }
        return 0;
    }
block_14:
    var_r29 -= 1;
    var_r30 += 0x10;
    if (var_r29 == 0) {
        return 1;
    }
    goto loop_7;
}

VERIFY(0x0214C040, func_0214C040);
