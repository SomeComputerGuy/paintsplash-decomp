#include "paintsplash.h"
#include "Class_02425DDC.h"

static s32 func_02425DDC(Class_02425DDC* arg0)
{
    PAINTSPLASH_FUNC(0x02425DDC, s32, arg0);
    if (arg0->field_0x4.get() < arg0->field_0x8.get() || arg0->field_0x1C.get() < arg0->field_0x20.get() || arg0->field_0x34.get() < arg0->field_0x38.get() || arg0->field_0x7C.get() < arg0->field_0x80.get() || arg0->field_0x94.get() < arg0->field_0x98.get()) {
        return 1;
    }
    return 0;
}

VERIFY(0x02425DDC, func_02425DDC);
