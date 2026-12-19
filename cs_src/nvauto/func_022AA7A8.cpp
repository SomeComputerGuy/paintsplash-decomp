#include "paintsplash.h"
#include "Class_022A9200.h"

static void func_022AA7A8(Class_022A9200* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AA7A8, void, arg0, arg1);
    arg0->field_0x51 = (s8)((s8)arg1);
    gabi::call<void>(0x022A94AC, gabi::ea(arg0));
}

VERIFY(0x022AA7A8, func_022AA7A8);
