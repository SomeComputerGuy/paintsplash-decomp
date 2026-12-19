#include "paintsplash.h"
#include "Class_02671F98.h"

static void func_02671F98(Class_02671F98* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02671F98, void, arg0, arg1);
    arg0->field_0x94 = (s8)((s8)arg1);
    gabi::call<void>(0x02671F60, gabi::ea(arg0));
}

VERIFY(0x02671F98, func_02671F98);
