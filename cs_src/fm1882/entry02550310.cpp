#include "paintsplash.h"

static void decomp02550310()
{
    PAINTSPLASH_FUNC(0x02550310, void);
    u32 obj1 = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4));
    u32 cmpResult = gabi::call<u32>(0x022D9018, obj1);
    u32 globalObj = gabi::load<u32>(0x100B5F3C + (cmpResult & 0));
    if (cmpResult != 0) {
        u32 obj2 = gabi::call<u32>(0x0211CF98, globalObj);
        gabi::store<u32>(obj2 + 0x14, 0);
        return;
    }
    if (gabi::load<u8>(obj1 + 0xA20) == 0) {
        u32 obj2 = gabi::call<u32>(0x0211CF98, globalObj);
        gabi::store<u32>(obj2 + 0x14, 0);
        return;
    }
    u32 obj2 = gabi::call<u32>(0x0211CF98, globalObj);
    gabi::call<u32>(0x022D4718, gabi::load<u32>(0x100B5EF8), obj2);
    u32 obj3 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
    gabi::store<u32>(obj3 + 0x14, 1);
}

VERIFY(0x02550310, decomp02550310);
