#include "paintsplash.h"
#include "Class_022633CC.h"

static void func_022633CC(Class_022633CC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022633CC, void, arg0, farg0);
    arg0->field_0x304 = farg0;
}

VERIFY(0x022633CC, func_022633CC);
