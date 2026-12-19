#include "paintsplash.h"
#include "Class_022AE3E0.h"

static void func_022AE520(Class_022AE3E0* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AE520, void, arg0, farg0);
    arg0->field_0x24 = farg0;
}

VERIFY(0x022AE520, func_022AE520);
