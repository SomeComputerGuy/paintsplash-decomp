#include "paintsplash.h"

static u32 invoke02259CA4_02259D88(u32 self)
{
    PAINTSPLASH_FUNC(0x02259D88, u32, self);
    return gabi::call<u32>(0x02259CA4, self, 0x0111010Du);
}

VERIFY(0x02259D88, invoke02259CA4_02259D88);
