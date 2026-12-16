#include "paintsplash.h"

static void initThreeEntries02697F44(u32 self)
{
    PAINTSPLASH_FUNC(0x02697F44, void, self);
    u32 entry = self + 4u;
    for (u32 index = 0; index < 3u; ++index) {
        gabi::call<void>(0x02697F34, entry);
        entry += 0xBCu;
    }
}

VERIFY(0x02697F44, initThreeEntries02697F44);
