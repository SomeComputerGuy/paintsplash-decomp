#include "paintsplash.h"
#include "Class_02258E14.h"

static void func_02258F18(Class_02258E14* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02258F18, void, arg0, farg0);
    arg0->field_0x24 = farg0;
}

VERIFY(0x02258F18, func_02258F18);
