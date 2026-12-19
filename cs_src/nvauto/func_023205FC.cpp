#include "paintsplash.h"
#include "Class_0232AABC.h"

static s32 func_023205FC(Class_0232AABC* arg0)
{
    PAINTSPLASH_FUNC(0x023205FC, s32, arg0);
    return (s32)arg0->field_0xC78.get();
}

VERIFY(0x023205FC, func_023205FC);
