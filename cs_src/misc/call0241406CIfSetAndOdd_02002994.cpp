#include "paintsplash.h"

static u32 call0241406CIfSetAndOdd_02002994(u32 obj, u32 flag)
{
    PAINTSPLASH_FUNC(0x02002994, u32, obj, flag);
    if (obj == 0 || (flag & 1u) == 0) return obj;
    return gabi::call<u32>(0x0241406C, obj);
}

VERIFY(0x02002994, call0241406CIfSetAndOdd_02002994);
