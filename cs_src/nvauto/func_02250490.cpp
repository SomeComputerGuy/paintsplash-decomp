#include "paintsplash.h"
#include "Class_02250490.h"

static s32 func_02250490(Class_02250490* arg0)
{
    PAINTSPLASH_FUNC(0x02250490, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02250490, func_02250490);
