#include "paintsplash.h"

static u32 call0224D838WithConstant10029A04AndFA_0224DCF0(u32 arg3)
{
    PAINTSPLASH_FUNC(0x0224DCF0, u32, arg3);
    return gabi::call<u32>(0x0224D838, arg3, 0x10029A04u, 0xFAu);
}

VERIFY(0x0224DCF0, call0224D838WithConstant10029A04AndFA_0224DCF0);
