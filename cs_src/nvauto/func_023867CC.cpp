#include "paintsplash.h"
#include "Class_023867CC.h"

static s32 func_023867CC(Class_023867CC* arg0)
{
    PAINTSPLASH_FUNC(0x023867CC, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x023867CC, func_023867CC);
