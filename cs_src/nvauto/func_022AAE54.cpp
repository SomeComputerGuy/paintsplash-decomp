#include "paintsplash.h"

static void func_022AAE54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AAE54, void, arg0, arg1, arg2, arg3, arg4, farg0);
    gabi::NativeFrame<0x58u> frame;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x022AF7E4, arg1);
    callRet0 = gabi::call<s32>(0x022A4B5C, gabi::load<s32>(0x100B5F24u), temp_r3);
    if (callRet0 == 0) {
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x70) + 0xC), temp_r3, 3);
        }
    } else {
        gabi::store<s32>((frame + 0x8), gabi::load<s32>(arg2)); gabi::store<s32>((frame + 0xC), gabi::load<s32>(arg2 + 4)); gabi::store<s32>((frame + 0x10), gabi::load<s32>(arg2 + 8)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg3)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg3 + 4)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(arg3 + 8)); gabi::store<s32>((frame + 0x20), gabi::load<s32>(arg4)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(arg4 + 4)); gabi::store<s32>((frame + 0x28), gabi::load<s32>(arg4 + 8));
        gabi::call<void>(0x022AEA44, temp_r3, arg0, arg1, (s32)(frame + 0x8), (s32)(frame + 0x14), (s32)(frame + 0x20), farg0);
    }
}

VERIFY(0x022AAE54, func_022AAE54);
