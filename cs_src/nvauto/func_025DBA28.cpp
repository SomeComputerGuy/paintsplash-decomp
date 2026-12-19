#include "paintsplash.h"
#include "Class_100887E4.h"

static f32 func_025DBA28(Class_100887E4* arg0)
{
    PAINTSPLASH_FUNC(0x025DBA28, f32, arg0);
    return arg0->field_0x4C.get();
}

VERIFY(0x025DBA28, func_025DBA28);
