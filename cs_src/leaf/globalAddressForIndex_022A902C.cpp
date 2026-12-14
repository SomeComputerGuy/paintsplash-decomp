#include "paintsplash.h"

static u32 globalAddressForIndex_022A902C(u32 index)
{
    PAINTSPLASH_FUNC(0x022A902C, u32, index);
    if (index == 0)
        return 0x1002D3CCu;
    if (index == 1)
        return 0x1002D3C4u;
    return 0;
}

VERIFY(0x022A902C, globalAddressForIndex_022A902C);
