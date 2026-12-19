#include "paintsplash.h"
#include "Class_023D3A64.h"

static s32 func_023D3A64(Class_023D3A64* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023D3A64, s32, arg0, arg1, arg2);
    return (s32)arg0->field_0x0.get() + arg1 * 4;
}

VERIFY(0x023D3A64, func_023D3A64);
