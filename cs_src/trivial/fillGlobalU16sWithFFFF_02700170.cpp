#include "paintsplash.h"

static void fillGlobalU16sWithFFFF_02700170()
{
    PAINTSPLASH_FUNC(0x02700170, void);
    for (u32 i = 0u; i < 16u; ++i) gabi::store<u16>(0x10187934u + i * 2u, static_cast<u16>(0xFFFFu));
}

VERIFY(0x02700170, fillGlobalU16sWithFFFF_02700170);
