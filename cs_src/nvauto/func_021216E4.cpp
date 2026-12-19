#include "paintsplash.h"
#include "Class_021216E4.h"
#include "g_globals.h"

struct Stack8_021216E4 {
    u8 mBytes[0x14];
};

static void func_021216E4(Class_021216E4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021216E4, void, arg0, arg1, arg2);
    gabi::Local<Stack8_021216E4> sp8;

    gabi::call<s32>(0x02138B58, gabi::ea(arg0) + 0x28);
    if ((s32)gabi::load<u8>(arg0->field_0x18.get() + 0x131D) != 0) {
        gabi::call<s32>(0x02134754, gabi::ea(arg0) + 0x150 + arg2 * 0x98, (s32)gabi::ea(sp8.get()));
        gabi::call<s32>(0x0217C248, gabi::load<s32>(g_100B5F44.get() + 0x34), (s32)gabi::ea(sp8.get()));
    }
}

VERIFY(0x021216E4, func_021216E4);
