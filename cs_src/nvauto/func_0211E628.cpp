#include "paintsplash.h"
#include "Class_0211E628.h"

static s32 func_0211E628(Class_0211E628* arg0)
{
    PAINTSPLASH_FUNC(0x0211E628, s32, arg0);
    return (s32)arg0->field_0x18.get();
}

VERIFY(0x0211E628, func_0211E628);
