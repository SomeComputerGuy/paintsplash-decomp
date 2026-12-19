#include "paintsplash.h"
#include "Class_026618F4.h"

static s32 func_026618F4(Class_026618F4* arg0)
{
    PAINTSPLASH_FUNC(0x026618F4, s32, arg0);
    return (s32)arg0->field_0x15C.get();
}

VERIFY(0x026618F4, func_026618F4);
