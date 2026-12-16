#include "paintsplash.h"

static u32 findEntryByValue0271A288(u32 owner, u32 source)
{
    PAINTSPLASH_FUNC(0x0271A288, u32, owner, source);
    if ((s32)source == 0)
        return 0;
    u32 node = gabi::load<u32>(source + 0x5Cu);
    if ((s32)node == 0)
        return 0;
    u32 value = gabi::call<u32>(0x02720344, source, owner);
    u32 table = gabi::load<u32>(node + 0x48u);
    if ((s32)table == 0)
        return 0;
    u32 count = gabi::load<u32>(node + 0x4Cu);
    if (count == 0)
        return 0;
    u32 index = 0;
    for (;;) {
        u32 offset = index * 4u;
        u32 entry = gabi::load<u32>(table + offset);
        if ((s32)entry && gabi::load<u32>(entry + 0x38u) == value)
            return entry;
        index++;
        if (!(index < count))
            return 0;
    }
}

VERIFY(0x0271A288, findEntryByValue0271A288);
