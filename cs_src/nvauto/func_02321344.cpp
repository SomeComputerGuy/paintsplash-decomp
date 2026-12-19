#include "paintsplash.h"
#include "Class_02321344.h"

static void func_02321344(Class_02321344* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321344, void, arg0, arg1);
    arg0->field_0xBDD = (s8)((s8)arg1);
}

VERIFY(0x02321344, func_02321344);
