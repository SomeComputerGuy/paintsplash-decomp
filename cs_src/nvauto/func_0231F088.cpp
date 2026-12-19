#include "paintsplash.h"
#include "Class_0231F088.h"

static s32 func_0231F088(Class_0231F088* arg0)
{
    PAINTSPLASH_FUNC(0x0231F088, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x0231F088, func_0231F088);
