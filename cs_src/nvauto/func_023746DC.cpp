#include "paintsplash.h"
#include "Class_023746DC.h"

static s32 func_023746DC(Class_023746DC* arg0)
{
    PAINTSPLASH_FUNC(0x023746DC, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x023746DC, func_023746DC);
