#include "paintsplash.h"

static void func_022A2DC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022A2DC8, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x38u> frame;

    gabi::store<s32>((frame + 0x8), gabi::load<s32>(arg1)); gabi::store<s32>((frame + 0xC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>((frame + 0x10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg1 + 0xC)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg2)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(arg2 + 4)); gabi::store<s32>((frame + 0x20), gabi::load<s32>(arg2 + 8)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(arg2 + 0xC)); gabi::store<s32>((frame + 0x28), gabi::load<s32>(arg3)); gabi::store<s32>((frame + 0x2C), gabi::load<s32>(arg3 + 4)); gabi::store<s32>((frame + 0x30), gabi::load<s32>(arg3 + 8)); gabi::store<s32>((frame + 0x34), gabi::load<s32>(arg3 + 0xC));
    gabi::call<void>(0x022A2984, arg0 + 0x100, (s32)(frame + 0x8), (s32)(frame + 0x18), (s32)(frame + 0x28));
}

VERIFY(0x022A2DC8, func_022A2DC8);
