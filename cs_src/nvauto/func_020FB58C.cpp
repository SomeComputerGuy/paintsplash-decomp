#include "paintsplash.h"
#include "Class_020FBE38.h"

static s32 func_020FB58C(Class_020FBE38* arg0)
{
    PAINTSPLASH_FUNC(0x020FB58C, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x020FB58C, func_020FB58C);
