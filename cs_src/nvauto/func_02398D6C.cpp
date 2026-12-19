#include "paintsplash.h"
#include "Class_02398D6C.h"

static void func_02398D6C(Class_02398D6C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02398D6C, void, arg0, farg0);
    arg0->field_0x16C = farg0;
}

VERIFY(0x02398D6C, func_02398D6C);
