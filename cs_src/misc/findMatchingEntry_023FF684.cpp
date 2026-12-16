#include "paintsplash.h"

static u32 transformedClzCount_023FF684(u32 value)
{
    u32 count = (value != 0) ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

PAINTSPLASH_OPAQUE(Table023FF684);

static u32 findMatchingEntry_023FF684(Table023FF684* baseObject, u32 target)
{
    PAINTSPLASH_FUNC(0x023FF684, u32, baseObject, target);
    u32 best = transformedClzCount_023FF684(target), tableBase = gabi::ea(baseObject) + 0x410000u;
    u32 count = gabi::load<u32>(tableBase + 0x7F2Cu), entries = tableBase + 0x7F24u;
    if (count == 0) return 0;
    u32 index = 0, offset = 0;
    for (;;) {
        u32 entryWord = gabi::load<u32>(entries);
        u32 resolved = gabi::call<u32>(0x023F6B70, entryWord + offset);
        u32 candidate = transformedClzCount_023FF684(resolved ^ target);
        if (best == 0) {
            best = candidate;
        } else if (candidate == 0) {
            return resolved;
        }
        ++index;
        offset += 0x68u;
        if (!(index < gabi::load<u32>(entries + 8u))) break;
    }
    return 0;
}

VERIFY(0x023FF684, findMatchingEntry_023FF684);
