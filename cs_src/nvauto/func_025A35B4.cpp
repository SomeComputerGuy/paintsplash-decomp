#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_025A35B4 {
    u8 mBytes[0x4];
};

struct StackC_025A35B4 {
    u8 mBytes[0x4];
};

static void func_025A35B4(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A35B4, void, farg0);
    gabi::Local<Stack8_025A35B4> sp8;
    gabi::Local<StackC_025A35B4> spC;
    s32 temp_ret;
    u32 temp_r3;

    temp_ret = gabi::call<s32>(0x025C5D94, (s32)g_100B5F2C.get());
    gabi::store<s32>(gabi::ea(sp8.get()), temp_ret);
    gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
    temp_r3 = (u32)gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0xA4), temp_r3 + 0x10, farg0);
}

VERIFY(0x025A35B4, func_025A35B4);
