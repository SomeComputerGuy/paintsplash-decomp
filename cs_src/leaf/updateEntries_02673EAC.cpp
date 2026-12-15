#include "paintsplash.h"

static void updateEntries_02673EAC(u32 object)
{
    PAINTSPLASH_FUNC(0x02673EAC, void, object);
    u32 entry = object + 0x130u;
    for (s32 index = 0; index < gabi::load<s32>(object + 0x1B0u); index += 1, entry += 0x20u) {
        gabi::call<void>(0x02673E60, entry);
    }
}

VERIFY(0x02673EAC, updateEntries_02673EAC);
