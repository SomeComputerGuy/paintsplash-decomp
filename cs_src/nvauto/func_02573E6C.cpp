#include "paintsplash.h"
#include "Class_02573E6C.h"
#include "g_globals.h"

struct Stack8_02573E6C {
    u8 mBytes[0x8];
};

static void func_02573E6C(Class_02573E6C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02573E6C, void, arg0, arg1);
    gabi::Local<Stack8_02573E6C> sp8;
    s32 temp_r30;

    gabi::store<s32>(gabi::ea(sp8.get()), (s32)arg0->field_0x0.get());
    if (gabi::call<s32>(0x022F1CB8, (s32)gabi::ea(sp8.get())) != 0) {
        temp_r30 = gabi::call<s32>(0x022F1CB0, (s32)gabi::ea(sp8.get()));
        gabi::call<s32>(0x022F1900, temp_r30, gabi::call<s32>(0x0211E564, arg1));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02573E6C, func_02573E6C);
