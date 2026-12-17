#include "paintsplash.h"

struct Stack8_024E5F64 {
    u8 mBytes[0x14];
};

static void func_024E5F64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024E5F64, void, arg0, arg1);
    gabi::Local<Stack8_024E5F64> sp8;
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    gabi::call<s32>(0x021BFEE0, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024E5F64, func_024E5F64);
