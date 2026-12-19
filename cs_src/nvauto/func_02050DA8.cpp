#include "paintsplash.h"
#include "Class_02050DA8.h"

static void func_02050DA8(Class_02050DA8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02050DA8, void, arg0, arg1);
    if (gabi::call<s32>(0x02050AE8, gabi::ea(arg0)) >= 0) {
        gabi::store<s32>(arg0->field_0x30.get() + 8, 0xFC);
        gabi::store<s32>(arg0->field_0x30.get() + 0x20, 0);
        gabi::store<s32>(arg0->field_0x30.get() + 0x24, 0);
        gabi::store<s16>(arg0->field_0x30.get() + 0x18, (s16)arg1);
    }
}

VERIFY(0x02050DA8, func_02050DA8);
