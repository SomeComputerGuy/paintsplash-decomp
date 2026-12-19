#include "paintsplash.h"
#include "Class_022526CC.h"

static void func_022526CC(Class_022526CC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022526CC, void, arg0, farg0);
    arg0->field_0x1C = farg0;
}

VERIFY(0x022526CC, func_022526CC);
