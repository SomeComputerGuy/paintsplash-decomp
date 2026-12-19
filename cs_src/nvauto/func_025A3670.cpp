#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_025A3670 {
    u8 mBytes[0x4];
};

struct StackC_025A3670 {
    u8 mBytes[0x8];
};

static void func_025A3670(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025A3670, void, arg0, arg1, arg2);
    gabi::Local<Stack8_025A3670> sp8;
    gabi::Local<StackC_025A3670> spC;
    s32 temp_ret;
    u32 temp_r3;

    temp_ret = gabi::call<s32>(0x025C5D94, (s32)g_100B5F2C.get());
    gabi::store<s32>(gabi::ea(sp8.get()), temp_ret);
    gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
    temp_r3 = (u32)gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x16C), temp_r3 + 0x10, arg0, arg1, arg2);
}

VERIFY(0x025A3670, func_025A3670);
