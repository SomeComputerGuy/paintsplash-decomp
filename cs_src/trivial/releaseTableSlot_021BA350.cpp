#include "paintsplash.h"

static void releaseTableSlot_021BA350(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x021BA350, void, table, index);
    u32 slot = table + 0x18u + (index << 2);
    u32 object = gabi::load<u32>(slot);
    if (!object) return;
    u32 returned = gabi::call<u32>(0x021348B0, object);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(returned + 4u) + 0x24u), returned);
    object = gabi::load<u32>(slot);
    if (object) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(object + 4u) + 0xCu), object, 3u);
    }
    gabi::store<u32>(slot, 0u);
}

VERIFY(0x021BA350, releaseTableSlot_021BA350);
