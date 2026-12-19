#include "paintsplash.h"
#include "Class_02612E88.h"

struct Stack8_02612E88 {
    u8 mBytes[0x44];
};

static void func_02612E88(Class_02612E88* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02612E88, void, arg0, arg1);
    gabi::Local<Stack8_02612E88> sp8;

    gabi::call<s32>(0x02747A1C, (s32)gabi::ea(sp8.get()), 0x40, 0x1008FC48);
    gabi::call<s32>(0x02630994, (s32)arg0->field_0x50.get(), (s32)gabi::ea(sp8.get()), 0x1008FC3C, 0);
    gabi::call<s32>(0x02630994, (s32)arg0->field_0x50.get(), (s32)gabi::ea(sp8.get()), 0x1008FC44, 1);
    gabi::call<s32>(0x02631824, (s32)arg0->field_0x50.get(), (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02612E88, func_02612E88);
