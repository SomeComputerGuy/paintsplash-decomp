#include "paintsplash.h"
#include "Class_020A58E8.h"

static s32 func_020A58E8(Class_020A58E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020A58E8, s32, arg0, arg1);
    if ((s32)arg0->field_0x1C.get() == 0) {
        return -1;
    }
    gabi::call<s32>(0x0209FF58, gabi::ea(arg0), arg1);
    return 0;
}

VERIFY(0x020A58E8, func_020A58E8);
