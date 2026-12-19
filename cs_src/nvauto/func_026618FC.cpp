#include "paintsplash.h"
#include "Class_026618FC.h"

static s32 func_026618FC(Class_026618FC* arg0)
{
    PAINTSPLASH_FUNC(0x026618FC, s32, arg0);
    return (s32)arg0->field_0x160.get();
}

VERIFY(0x026618FC, func_026618FC);
