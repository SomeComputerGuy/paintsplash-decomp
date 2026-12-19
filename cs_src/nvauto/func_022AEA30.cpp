#include "paintsplash.h"
#include "Class_022AEA44.h"

static void func_022AEA30(Class_022AEA44* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AEA30, void, arg0, farg0);
    arg0->field_0x68 = farg0;
}

VERIFY(0x022AEA30, func_022AEA30);
