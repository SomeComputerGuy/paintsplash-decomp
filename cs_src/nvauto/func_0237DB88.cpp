#include "paintsplash.h"
#include "Class_0237DB88.h"

static s32 func_0237DB88(Class_0237DB88* arg0)
{
    PAINTSPLASH_FUNC(0x0237DB88, s32, arg0);
    return (s32)arg0->field_0x48.get();
}

VERIFY(0x0237DB88, func_0237DB88);
