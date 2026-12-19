#include "paintsplash.h"
#include "Class_023DADDC.h"

static u8 func_023DBA20(Class_023DADDC* arg0)
{
    PAINTSPLASH_FUNC(0x023DBA20, u8, arg0);
    if ((s32)arg0->field_0x11.get() == 0) {
        return 0u;
    }
    if ((s32)arg0->field_0x12.get() == 0) {
        if (gabi::call<s32>(0x02258480) != 0) {
            arg0->field_0x12 = 1u;
            gabi::call<s32>(0x023F7BE4, gabi::ea(arg0) + 0x140);
        }
    }
    return arg0->field_0x12.get();
}

VERIFY(0x023DBA20, func_023DBA20);
