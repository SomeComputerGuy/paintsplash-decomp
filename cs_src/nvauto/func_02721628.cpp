#include "paintsplash.h"

struct Frame_02721628 {
    u8 sp8[0x8];
};

static u32 func_02721628(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02721628, u32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02721628> frame;
    s32 temp_r12_2;
    s32 temp_r4;
    u32 temp_r0;
    u32 temp_r12;
    u32 var_r3;
    u32 temp_r11;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    if (arg1 == 0 || arg2 == 0 || arg3 == 0) {
        return 0xFF676984u;
    }
    callRet0 = gabi::call<s32>(0x0272D268, arg0, gabi::load<s32>(arg0 + 0x84), 5, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 < 0) {
        return 0xFF676981u;
    }
    temp_r11 = (u32)(gabi::load<s32>(arg0 + 0x30) + gabi::load<s32>(gabi::ea(frame.get()->sp8)) * 0xC);
    temp_r4 = gabi::load<s32>(temp_r11 + 8);
    gabi::store<s32>(temp_r11 + 4, 5);
    var_r3 = gabi::call<u32>(0x0271FFE8, arg0, temp_r4, arg1);
    if (var_r3 == 0x1E8486) {
        temp_r12 = gabi::load<u32>(arg3 + 4);
        temp_r0 = temp_r12 + gabi::load<s32>(arg0 + 0x80);
        temp_r12_2 = gabi::load<s32>(arg3) + (temp_r0 < temp_r12);
        gabi::store<u32>(arg3 + 4, temp_r0); gabi::store<s32>(arg3, temp_r12_2); var_r3 = 0x1E8486u;
        gabi::store<s32>(arg2, 8);
    }
    return var_r3;
}

VERIFY(0x02721628, func_02721628);
