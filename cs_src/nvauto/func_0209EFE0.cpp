#include "paintsplash.h"
#include "Class_0209EFE0.h"

static s32 func_0209EFE0(Class_0209EFE0* arg0)
{
    PAINTSPLASH_FUNC(0x0209EFE0, s32, arg0);
    return (s32)arg0->field_0xC.get();
}

VERIFY(0x0209EFE0, func_0209EFE0);
