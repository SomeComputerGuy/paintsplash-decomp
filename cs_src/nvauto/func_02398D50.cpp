#include "paintsplash.h"
#include "Class_02398D50.h"

static void func_02398D50(Class_02398D50* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02398D50, void, arg0, farg0);
    arg0->field_0x160 = farg0;
}

VERIFY(0x02398D50, func_02398D50);
