#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_025A33E4 {
    u8 mBytes[0x4];
};

struct StackC_025A33E4 {
    u8 mBytes[0x4];
};

static void func_025A33E4(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A33E4, void, farg0, farg1, farg2);
    gabi::Local<Stack8_025A33E4> sp8;
    gabi::Local<StackC_025A33E4> spC;
    s32 temp_ret;

    temp_ret = gabi::call<s32>(0x025C5D94, (s32)g_100B5F2C.get());
    gabi::store<s32>(gabi::ea(sp8.get()), temp_ret);
    gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())) + 0xC) + 0x44), farg0, farg1, farg2);
}

VERIFY(0x025A33E4, func_025A33E4);
