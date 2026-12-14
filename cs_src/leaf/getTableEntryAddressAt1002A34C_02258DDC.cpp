#include "paintsplash.h"

static u32 getTableEntryAddressAt1002A34C_02258DDC(u32 index)
{
    PAINTSPLASH_FUNC(0x02258DDC, u32, index);
    return 0x1002A34Cu + ((index & 0x3FFFFFFFu) << 2);
}

VERIFY(0x02258DDC, getTableEntryAddressAt1002A34C_02258DDC);
