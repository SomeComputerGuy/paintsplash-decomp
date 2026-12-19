#include "paintsplash.h"
#include "Class_0270D5F8.h"

struct Stack8_0270D5F8 {
    u8 mBytes[0x8];
};

static void func_0270D5F8(Class_0270D5F8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0270D5F8, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_0270D5F8> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), 0x90C);
    gabi::call<s32>(0x0270D4A4, gabi::ea(arg0), gabi::call<s32>(0x02720344, gabi::load<s32>(arg0->field_0x34.get()), 1), arg1, arg2, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x0270D5F8, func_0270D5F8);
