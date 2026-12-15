#include "paintsplash.h"

static void releaseTableSlot_02166098(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x02166098, void, table, index);
    u32 slot = table + 0x18u + (index << 2);
    u32 object = gabi::load<u32>(slot);
    if (!object) return;
    u32 returned = gabi::call<u32>(0x02134AD0, object);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(returned + 4u) + 0x24u), returned);
    object = gabi::load<u32>(slot);
    if (object) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(object + 4u) + 0xCu), object, 3u);
    }
    gabi::store<u32>(slot, 0u);
}

VERIFY(0x02166098, releaseTableSlot_02166098);
