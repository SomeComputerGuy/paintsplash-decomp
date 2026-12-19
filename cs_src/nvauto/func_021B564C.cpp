#include "paintsplash.h"
#include "Class_021B564C.h"

struct Stack8_021B564C {
    u8 mBytes[0x10];
};

struct Stack18_021B564C {
    u8 mBytes[0x14];
};

static void func_021B564C(Class_021B564C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B564C, void, arg0, arg1, arg2);
    gabi::Local<Stack8_021B564C> sp8;
    gabi::Local<Stack18_021B564C> sp18;

    gabi::call<s32>(0x0212EAC8, (s32)arg0->field_0x1E0.get(), (s32)gabi::ea(sp8.get()), (s32)arg0->field_0x3404.get());
    gabi::call<s32>(0x021AE944, gabi::ea(arg0), (s32)gabi::ea(sp18.get()), arg2);
    gabi::call<s32>(0x02138E20, gabi::ea(arg0) + 0x3B0, (s32)gabi::ea(sp8.get()), (s32)gabi::ea(sp18.get()), arg1);
}

VERIFY(0x021B564C, func_021B564C);
