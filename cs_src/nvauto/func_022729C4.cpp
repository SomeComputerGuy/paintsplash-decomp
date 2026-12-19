#include "paintsplash.h"
#include "Class_022729C4.h"
#include "g_globals.h"

static s32 func_022729C4(Class_022729C4* arg0)
{
    PAINTSPLASH_FUNC(0x022729C4, s32, arg0);
    f32 temp_f0;

    temp_f0 = g_1002ABC0.get();
    if (arg0->field_0x0.get() != temp_f0 || arg0->field_0x4.get() != temp_f0 || arg0->field_0x8.get() != temp_f0 || arg0->field_0xC.get() != temp_f0 || arg0->field_0x10.get() != temp_f0 || arg0->field_0x14.get() != temp_f0 || arg0->field_0x18.get() != temp_f0 || arg0->field_0x1C.get() != temp_f0 || arg0->field_0x20.get() != temp_f0 || arg0->field_0x24.get() != temp_f0 || arg0->field_0x28.get() != temp_f0 || arg0->field_0x2C.get() != temp_f0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022729C4, func_022729C4);
