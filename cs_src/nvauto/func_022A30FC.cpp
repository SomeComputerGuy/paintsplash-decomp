#include "paintsplash.h"
#include "Class_022A30FC.h"

static void func_022A30FC(Class_022A30FC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A30FC, void, arg0, farg0);
    arg0->field_0x8 = farg0;
}

VERIFY(0x022A30FC, func_022A30FC);
