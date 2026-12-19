#include "paintsplash.h"
#include "Class_0263FDB8.h"

static void func_02672DE8(Class_0263FDB8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02672DE8, void, arg0, arg1);
    arg0->field_0x95 = (s8)((s8)arg1);
    gabi::call<void>(0x02671F60, gabi::ea(arg0));
}

VERIFY(0x02672DE8, func_02672DE8);
