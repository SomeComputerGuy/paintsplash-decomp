#include "paintsplash.h"

struct Stack8_02426AE4 {
    u8 mBytes[0x4];
};

static void func_02426AE4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02426AE4, void, arg0, arg1, arg2);
    gabi::Local<Stack8_02426AE4> sp8;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02423F68, 0, arg0);
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r3);
    gabi::call<s32>(0x02424E48, temp_r3, gabi::load<s32>(arg0 + 0x26C), arg1, arg2);
    gabi::call<s32>(0x0242F560, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02426AE4, func_02426AE4);
