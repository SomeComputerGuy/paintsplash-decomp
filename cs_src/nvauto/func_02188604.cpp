#include "paintsplash.h"
#include "Class_02188604.h"

static s32 func_02188604(Class_02188604* arg0)
{
    PAINTSPLASH_FUNC(0x02188604, s32, arg0);
    return (s32)arg0->field_0x170.get();
}

VERIFY(0x02188604, func_02188604);
