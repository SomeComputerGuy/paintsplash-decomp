#include "paintsplash.h"
#include "Class_025EDF68.h"

static void func_025EDF68(Class_025EDF68* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EDF68, void, arg0, arg1);
    arg0->field_0x4CA = (s16)((s16)arg1);
}

VERIFY(0x025EDF68, func_025EDF68);
