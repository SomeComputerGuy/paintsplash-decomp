#include "paintsplash.h"
#include "Class_025EC8CC.h"

static void func_025EC8CC(Class_025EC8CC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025EC8CC, void, arg0, farg0);
    arg0->field_0x19FC = farg0;
}

VERIFY(0x025EC8CC, func_025EC8CC);
