#include "paintsplash.h"

struct Frame_02267230 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x8];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
};

static void func_02267230(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02267230, void, arg0, arg1, arg2);
    gabi::Local<Frame_02267230> frame;
    s32 temp_r3;

    if (arg1 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp30), 0); gabi::store<s32>(gabi::ea(frame.get()->sp34), 0); gabi::store<s32>(gabi::ea(frame.get()->sp2C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp28), 0);
        gabi::call<void>(0x02256F84, (s32)gabi::ea(frame.get()->sp18), arg1, (s32)gabi::ea(frame.get()->sp28));
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp18)) | gabi::load<s32>(gabi::ea(frame.get()->sp1C))) != 0) {
            temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
            if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<s32>(gabi::ea(frame.get()->sp20))) {
                gabi::call<void>(0x02266DCC, arg0, (s32)gabi::ea(frame.get()->sp18), arg2);
            }
        }
    } else if (gabi::load<s32>(arg2) != 0) {
        gabi::call<void>(0x022671D0, arg0, arg2);
    }
}

VERIFY(0x02267230, func_02267230);
