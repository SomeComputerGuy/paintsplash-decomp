#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02545DAC {
    u8 mBytes[0x4];
};

struct StackC_02545DAC {
    u8 mBytes[0x4];
};

struct Stack10_02545DAC {
    u8 mBytes[0x4];
};

struct Stack14_02545DAC {
    u8 mBytes[0x4];
};

static s32 func_02545DAC(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02545DAC, s32, arg0, arg1, farg0);
    gabi::Local<Stack8_02545DAC> sp8;
    gabi::Local<StackC_02545DAC> spC;
    gabi::Local<Stack10_02545DAC> sp10;
    gabi::Local<Stack14_02545DAC> sp14;
    s32 temp_r30;
    s32 temp_ret;

    temp_r30 = gabi::call<s32>(0x0211E564, arg0);
    temp_ret = gabi::call<s32>(0x023E1808, (s32)g_100B5EE8.get(), temp_r30, gabi::call<s32>(0x0211E564, arg1), farg0);
    gabi::store<s32>(gabi::ea(sp10.get()), temp_ret);
    gabi::store<u32>(gabi::ea(sp14.get()), (u32)(u64)temp_ret);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(gabi::ea(sp10.get())));
    gabi::store<u32>(gabi::ea(spC.get()), gabi::load<u32>(gabi::ea(sp14.get())));
    return gabi::load<s32>(gabi::ea(sp8.get()));
}

VERIFY(0x02545DAC, func_02545DAC);
