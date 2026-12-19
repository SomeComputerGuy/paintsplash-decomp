#include "paintsplash.h"
#include "Class_02704CC0.h"

static void func_02704CC0(Class_02704CC0* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704CC0, void, arg0, farg0);
    arg0->field_0x50 = farg0;
}

VERIFY(0x02704CC0, func_02704CC0);
