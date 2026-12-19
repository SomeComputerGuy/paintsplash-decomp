#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_025A36EC {
    u8 mBytes[0x4];
};

struct StackC_025A36EC {
    u8 mBytes[0x8];
};

static void func_025A36EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A36EC, void, arg0);
    gabi::Local<Stack8_025A36EC> sp8;
    gabi::Local<StackC_025A36EC> spC;
    s32 temp_ret;

    temp_ret = gabi::call<s32>(0x025C5D94, (s32)g_100B5F2C.get());
    gabi::store<s32>(gabi::ea(sp8.get()), temp_ret);
    gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
    gabi::call<s32>(0x025BFB48, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())), arg0);
}

VERIFY(0x025A36EC, func_025A36EC);
