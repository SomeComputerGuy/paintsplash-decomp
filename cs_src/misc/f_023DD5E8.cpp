#include "paintsplash.h"

static u32 func023DD5E8(u32 selfEa)
{
    PAINTSPLASH_FUNC(0x023DD5E8, u32, selfEa);
    u32 cur = selfEa + 0x45F4DCu;
    u32 ret = cur, cnt = 2;
    do {
        ret = cur; cnt--; cur += 0x159C4u;
    } while (cnt != 0);
    return ret;
}
VERIFY(0x023DD5E8, func023DD5E8);
