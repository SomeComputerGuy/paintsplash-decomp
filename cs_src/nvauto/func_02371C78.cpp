#include "paintsplash.h"
#include "Class_02371C5C.h"

static void func_02371C78(Class_02371C5C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02371C78, void, arg0, farg0);
    arg0->field_0x60 = farg0;
}

VERIFY(0x02371C78, func_02371C78);
