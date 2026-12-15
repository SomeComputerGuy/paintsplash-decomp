#include "paintsplash.h"

struct PairS1602210C40 {
    be<s16> mFirst;
    be<s16> mSecond;
};

static u32 findPair02210C40(PairS1602210C40* entries, u32 limit)
{
    PAINTSPLASH_FUNC(0x02210C40, u32, entries, limit);
    for (u32 i = 0u; i != 64u; i++) {
        u32 first = (u32)(s32)entries[i].mFirst;
        if (first != limit) {
            continue;
        }
        if ((s32)entries[i].mSecond != 2) {
            return 0u;
        }
        return 1u;
    }
    return 0u;
}

VERIFY(0x02210C40, findPair02210C40);
