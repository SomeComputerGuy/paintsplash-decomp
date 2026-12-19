#include "paintsplash.h"
#include "Class_0238A8AC.h"

static s32 func_0238A8AC(Class_0238A8AC* arg0)
{
    PAINTSPLASH_FUNC(0x0238A8AC, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x0238A8AC, func_0238A8AC);
