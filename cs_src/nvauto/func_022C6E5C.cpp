#include "paintsplash.h"

static void func_022C6E5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022C6E5C, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x40u> frame;
    s32 temp_r11;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>((frame + 0x28), gabi::load<s32>(arg3)); gabi::store<s32>((frame + 0x2C), gabi::load<s32>(arg3 + 4)); gabi::store<s32>((frame + 0x30), gabi::load<s32>(arg3 + 8)); gabi::store<s32>((frame + 0x34), gabi::load<s32>(arg3 + 0xC));
    gabi::call<void>(0x02250C28, (s32)(frame + 0x18), arg1 + 0xC, arg2, (s32)(frame + 0x28));
    gabi::store<s32>((frame + 0x8), gabi::load<s32>((frame + 0x18)));
    gabi::store<s32>((frame + 0xC), gabi::load<s32>((frame + 0x1C)));
    callRet0 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
        temp_r11 = gabi::load<s32>(callRet1 + 0x14);
        gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0, gabi::load<s32>((frame + 0x8))); gabi::store<s32>(arg0 + 8, temp_r11); gabi::store<s32>(arg0 + 4, gabi::load<s32>((frame + 0xC)));
        return;
    }
    gabi::store<s32>(arg0 + 8, 0); gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0, gabi::load<s32>((frame + 0x8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>((frame + 0xC)));
}

VERIFY(0x022C6E5C, func_022C6E5C);
