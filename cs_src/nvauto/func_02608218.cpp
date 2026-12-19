#include "paintsplash.h"
#include "Class_02608218.h"
#include "g_globals.h"

static void func_02608218(Class_02608218* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02608218, void, arg0, arg1);
    if ((u32)arg1 != arg0->field_0x10C.get()) {
        if (arg1 == 0) {
            gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008DB2C, 0, 0, 0);
        } else if (arg1 == 2) {
            gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008DB28, 0, 0, 0);
        }
        gabi::store<u32>(gabi::ea(arg0) + 0x10C, (u32)arg1);
        gabi::store<f32>(gabi::ea(arg0) + 0x110, g_1008D0F8.get());
    }
}

VERIFY(0x02608218, func_02608218);
