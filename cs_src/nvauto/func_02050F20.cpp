#include "paintsplash.h"
#include "Class_02050F20.h"

static void func_02050F20(Class_02050F20* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02050F20, void, arg0, arg1, arg2, arg3);
    if (gabi::call<s32>(0x02050AE8, gabi::ea(arg0)) >= 0) {
        gabi::store<s32>(arg0->field_0x30.get() + 8, arg1);
        gabi::store<s32>(arg0->field_0x30.get() + 0x20, gabi::load<s32>(0x1000518C + gabi::load<s32>(arg1 * 0x10 + 0x10000000 + 0x51E4) * 4));
        gabi::store<s32>(arg0->field_0x30.get() + 0x24, -arg3);
        gabi::store<s16>(arg0->field_0x30.get() + 0x18, (s16)arg2);
        gabi::call<s32>(0x02050BC8, gabi::ea(arg0), 0xAF, 0);
    }
}

VERIFY(0x02050F20, func_02050F20);
