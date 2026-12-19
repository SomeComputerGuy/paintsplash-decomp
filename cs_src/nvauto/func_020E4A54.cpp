#include "paintsplash.h"

static s32 func_020E4A54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020E4A54, s32, arg0, arg1);
    gabi::NativeFrame<0x148u> frame;
    s32 temp_r3;

    gabi::call<void>(0x02027514, (s32)(frame + 0x18), arg0, 0);
    gabi::call<void>(0x020A6630, (s32)(frame + 0x8));
    temp_r3 = gabi::call<s32>(0x0202ADB4, (s32)(frame + 0x18), arg1, (s32)(frame + 0x8), gabi::load<s32>(arg0 + 0x1F24), 0);
    if (temp_r3 < 0) {
        gabi::call<void>(0x020A66F8, (s32)(frame + 0x8), 2);
        gabi::call<void>(0x020276C8, (s32)(frame + 0x18), 2);
        return temp_r3;
    }
    if (gabi::load<u32>((frame + 0xC)) == 0u || !(gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>((frame + 0xC))) + 0x64)) & 0x40)) {
        gabi::call<void>(0x020A66F8, (s32)(frame + 0x8), 2);
        gabi::call<void>(0x020276C8, (s32)(frame + 0x18), 2);
        return -0xC;
    }
    gabi::store<u32>(arg0 + 0x34, gabi::load<u32>((frame + 0xC)));
    gabi::call<void>(0x020B6740, (s32)gabi::load<u32>((frame + 0xC)));
    gabi::call<void>(0x020A66F8, (s32)(frame + 0x8), 2);
    gabi::call<void>(0x020276C8, (s32)(frame + 0x18), 2);
    return 0;
}

VERIFY(0x020E4A54, func_020E4A54);
