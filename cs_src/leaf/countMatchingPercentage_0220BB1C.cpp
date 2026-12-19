#include "paintsplash.h"
#include "g_globals.h"

static s32 countMatchingPercentage0220BB1C()
{
    PAINTSPLASH_FUNC(0x0220BB1C, s32);
    s32 matching = 0;
    for (u32 index = 0x397u; index < 0x397u + 0x125Cu; ++index) {
        if ((s32)gabi::call<s32>(0x02221920, g_100B5F58.get(), index) != 0) {
            ++matching;
        }
    }
    return (matching * 100) / 4700;
}

VERIFY(0x0220BB1C, countMatchingPercentage0220BB1C);
