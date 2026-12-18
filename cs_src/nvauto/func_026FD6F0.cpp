#include "paintsplash.h"

struct Frame_026FD6F0 {
    u8 sp8[0xC];
};

static s32 func_026FD6F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026FD6F0, s32, arg0);
    gabi::Local<Frame_026FD6F0> frame;
    u32 temp_r0;
    s32 temp_r11;
    u32 temp_r12;
    s32 callRet0;

    temp_r12 = gabi::load<u32>(arg0 + 0x18);
    if ((s32)gabi::load<u8>(temp_r12 + 8) != 0) {
        temp_r11 = gabi::load<s32>(temp_r12 + 0xC);
        gabi::store<s32>(arg0 + 0x300, temp_r11); gabi::store<s32>(arg0 + 0x2FC, temp_r11);
        gabi::store<s32>(arg0 + 0x304, gabi::load<s32>(gabi::load<u32>(arg0 + 0x18) + 0x10));
        return 1;
    }
    if ((s32)gabi::load<u8>(arg0 + 0x2F6) != 0) {
        temp_r0 = gabi::load<u32>(arg0 + 0x38);
        if (temp_r0 != 0u) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x2F8));
            callRet0 = gabi::call_ptr<s32>(temp_r0, gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x3C));
            if (callRet0 != 0) {
                gabi::store<s32>(arg0 + 0x2F8, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::call<void>(0x026FCFE0, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::store<s32>(arg0 + 0x2FC, gabi::load<s32>(arg0 + 0x300));
                return 1;
            }
        }
    }
    gabi::store<s32>(arg0 + 0x2FC, gabi::load<s32>(arg0 + 0x304));
    return 0;
}

VERIFY(0x026FD6F0, func_026FD6F0);
