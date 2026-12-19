#include "paintsplash.h"
#include "Class_023205BC.h"

static s32 func_023205BC(Class_023205BC* arg0)
{
    PAINTSPLASH_FUNC(0x023205BC, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x023205BC, func_023205BC);
