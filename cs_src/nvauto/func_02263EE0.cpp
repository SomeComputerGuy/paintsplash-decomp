#include "paintsplash.h"
#include "Class_02263EE0.h"

static void func_02263EE0(Class_02263EE0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02263EE0, void, arg0, arg1);
    arg0->field_0x51D = (s8)((s8)arg1);
}

VERIFY(0x02263EE0, func_02263EE0);
