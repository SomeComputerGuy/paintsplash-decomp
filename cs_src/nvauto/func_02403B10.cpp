#include "paintsplash.h"
#include "Class_02403B10.h"

static void func_02403B10(Class_02403B10* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02403B10, void, arg0, arg1);
    arg0->field_0x300 = (s8)((s8)arg1);
}

VERIFY(0x02403B10, func_02403B10);
