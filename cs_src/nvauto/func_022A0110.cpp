#include "paintsplash.h"
#include "Class_022A0110.h"

static void func_022A0110(Class_022A0110* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A0110, void, arg0, farg0);
    arg0->field_0x30 = farg0;
}

VERIFY(0x022A0110, func_022A0110);
