#include "paintsplash.h"

struct Frame_022DE6C8 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022DE6C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE6C8, void, arg0, arg1);
    gabi::Local<Frame_022DE6C8> frame;
    s32 temp_r29;

    temp_r29 = arg0 + 0x980;
    if ((gabi::load<s32>(arg0 + 0x980) | gabi::load<s32>(arg0 + 0x984)) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x980));
        gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s8>(arg0 + 0xC60, (s8)arg1);
    }
}

VERIFY(0x022DE6C8, func_022DE6C8);
