#include "paintsplash.h"
#include "Class_025EC8D4.h"

static void func_025EC8D4(Class_025EC8D4* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025EC8D4, void, arg0, farg0);
    arg0->field_0x1A00 = farg0;
}

VERIFY(0x025EC8D4, func_025EC8D4);
