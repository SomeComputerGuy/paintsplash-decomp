#include "paintsplash.h"
#include "Class_0211FDA8.h"
#include "g_globals.h"

static void func_0211FDA8(Class_0211FDA8* arg0)
{
    PAINTSPLASH_FUNC(0x0211FDA8, void, arg0);
    gabi::call<s32>(0x021227BC, gabi::ea(arg0));
    if ((s32)gabi::load<u8>(arg0->field_0x18.get() + 0x131D) != 0) {
        gabi::call<s32>(0x0217BB04, gabi::load<s32>(g_100B5F44.get() + 0x34));
    }
}

VERIFY(0x0211FDA8, func_0211FDA8);
