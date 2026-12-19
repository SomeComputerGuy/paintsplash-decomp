#include "paintsplash.h"
#include "Class_025EC8DC.h"

static void func_025EC8DC(Class_025EC8DC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025EC8DC, void, arg0, farg0);
    arg0->field_0x1A04 = farg0;
}

VERIFY(0x025EC8DC, func_025EC8DC);
