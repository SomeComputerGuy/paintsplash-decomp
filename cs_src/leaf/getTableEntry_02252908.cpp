#include "paintsplash.h"

static u32 getTableEntry_02252908(u32 unusedArgR3, u32 row, u32 column)
{
    PAINTSPLASH_FUNC(0x02252908, u32, unusedArgR3, row, column);
    (void)unusedArgR3;
    return gabi::load<u32>(0x10029F90u + (((row << 2) + column) << 2));
}

VERIFY(0x02252908, getTableEntry_02252908);
