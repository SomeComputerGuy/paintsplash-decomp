#include "paintsplash.h"

static u32 getGlobal_02271BE0()
{
    PAINTSPLASH_FUNC(0x02271BE0, u32);
    return gabi::load<u32>(0x100B495C);
}

VERIFY(0x02271BE0, getGlobal_02271BE0);
