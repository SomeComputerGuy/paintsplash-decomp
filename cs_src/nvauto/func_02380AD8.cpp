#include "paintsplash.h"
#include "Class_023809E0.h"

static void func_02380AD8(Class_023809E0* arg0)
{
    PAINTSPLASH_FUNC(0x02380AD8, void, arg0);
    gabi::call<void>(0x02380AD0, gabi::ea(arg0), 0);
    arg0->field_0x45 = (s8)((s8)0);
}

VERIFY(0x02380AD8, func_02380AD8);
