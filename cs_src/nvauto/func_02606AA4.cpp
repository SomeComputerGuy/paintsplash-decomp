#include "paintsplash.h"
#include "Class_1008E038.h"
#include "g_globals.h"

static void func_02606AA4(Class_1008E038* arg0)
{
    PAINTSPLASH_FUNC(0x02606AA4, void, arg0);
    f32 temp_f2;

    if ((s32)arg0->field_0x12D.get() == 0) {
        temp_f2 = g_1008D0F8.get();
        gabi::call<s32>(0x025A1B34, 0x1008D7E4, 0x1008D7E4, 0, 0x21, temp_f2, temp_f2, g_1008D0FC.get());
    }
    gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x10, 0x1008D7D0, 0, 0, 0);
    gabi::call<s32>(0x02630994, gabi::ea(arg0) + 0x10, 0x1008D7D4, 0x1008D7DC, 0);
    gabi::call<s32>(0x0263198C, gabi::ea(arg0) + 0x10);
}

VERIFY(0x02606AA4, func_02606AA4);
