#include "paintsplash.h"
#include "Class_025C7284.h"

static void func_025C7284(Class_025C7284* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7284, void, arg0, arg1);
    arg0->field_0x344 = (s8)((s8)arg1);
}

VERIFY(0x025C7284, func_025C7284);
