#include "paintsplash.h"
#include "Class_0204B83C.h"

static s32 func_0204B83C(Class_0204B83C* arg0)
{
    PAINTSPLASH_FUNC(0x0204B83C, s32, arg0);
    return (s32)arg0->field_0x20.get();
}

VERIFY(0x0204B83C, func_0204B83C);
