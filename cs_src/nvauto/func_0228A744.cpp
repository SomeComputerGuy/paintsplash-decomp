#include "paintsplash.h"
#include "Class_0228A744.h"

static void func_0228A744(Class_0228A744* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228A744, void, arg0, arg1);
    arg0->field_0x8 = (s8)((s8)arg1);
}

VERIFY(0x0228A744, func_0228A744);
