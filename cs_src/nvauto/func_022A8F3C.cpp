#include "paintsplash.h"
#include "Class_022A8F3C.h"

struct Stack8_022A8F3C {
    u8 mBytes[0x10];
};

static void func_022A8F3C(Class_022A8F3C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A8F3C, void, arg0, arg1);
    gabi::Local<Stack8_022A8F3C> sp8;
    s32 temp_r30;

    if ((s32)arg0->field_0x4.get() != 0) {
        temp_r30 = (s32)arg0->field_0x0.get();
        gabi::call<s32>(0x0225CD1C, arg1, gabi::call<s32>(0x022613F0, temp_r30));
        gabi::call<s32>(0x02267328, arg1, gabi::call<s32>(0x0226D550, (s32)gabi::ea(sp8.get()), temp_r30), 0x1002D3B8, 0, 0);
    }
}

VERIFY(0x022A8F3C, func_022A8F3C);
