#include "paintsplash.h"

struct Frame_023DE828 {
    u8 sp8[0x14];
};

static void func_023DE828(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DE828, void, arg0);
    gabi::Local<Frame_023DE828> frame;
    u32 temp_r29;

    temp_r29 = (u32)(arg0 + 0x48B44C);
    if (gabi::load<s32>(0x48B450 + arg0) != 0) {
        if (gabi::load<s32>(0x100D2994u) == 0) {
            gabi::store<s32>(0x100D2994u, 1);
            gabi::call<void>(0x023DA134, 0x100D2998);
            gabi::call<void>(0x0274626C, 0x100B54A4);
        }
        gabi::call<void>(0x023F70A8, arg0 + 0x140);
        gabi::call<void>(0x023CA32C, gabi::load<s32>(temp_r29 + 0x478));
        gabi::call<void>(0x02377884, gabi::load<s32>(temp_r29 + 4));
        gabi::store<s32>(temp_r29 + 4, 0);
        gabi::store<s32>(0x48B44C + arg0, 0);
        gabi::call<void>(0x023DE7E0, arg0);
        gabi::store<s8>(arg0 + 0x12, (s8)0); gabi::store<s8>(arg0 + 0x11, (s8)0);
        gabi::call<void>(0x022B0440, (s32)gabi::ea(frame.get()->sp8), 0);
        gabi::call<void>(0x023EB064, (s32)gabi::ea(frame.get()->sp8), (s32)(temp_r29 + 0x468));
        gabi::call<void>(0x0229ACF0, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x023DE828, func_023DE828);
