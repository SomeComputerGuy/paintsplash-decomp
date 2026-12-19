#include "paintsplash.h"
#include "Class_0259F314.h"

static s32 func_0259F314(Class_0259F314* arg0)
{
    PAINTSPLASH_FUNC(0x0259F314, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x0259F314, func_0259F314);
