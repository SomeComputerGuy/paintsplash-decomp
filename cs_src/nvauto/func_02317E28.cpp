#include "paintsplash.h"

struct Stack8_02317E28 {
    u8 mBytes[0x4];
};

struct StackC_02317E28 {
    u8 mBytes[0x4];
};

static void func_02317E28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317E28, void, arg0, arg1);
    gabi::Local<Stack8_02317E28> sp8;
    gabi::Local<StackC_02317E28> spC;
    s32 temp_ret;
    u32 temp_r3;

    if (gabi::call<s32>(0x0225D498, arg0) != 0 && gabi::call<s32>(0x02313D94, gabi::call<s32>(0x02314DB0, arg0)) != 0) {
        temp_ret = gabi::call<s32>(0x02316E10, arg0, 4, 0, 0);
        gabi::store<s32>(gabi::ea(sp8.get()), temp_ret);
        gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
        temp_r3 = gabi::load<u32>(gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x84), temp_r3, 1, arg1);
        gabi::call<s32>(0x02316D38, arg0);
    }
}

VERIFY(0x02317E28, func_02317E28);
