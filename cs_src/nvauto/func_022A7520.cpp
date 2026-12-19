#include "paintsplash.h"
#include "Class_022A7520.h"

static void func_022A7520(Class_022A7520* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A7520, void, arg0, arg1);
    arg0->field_0x9 = (s8)((s8)arg1);
}

VERIFY(0x022A7520, func_022A7520);
