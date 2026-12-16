#include "paintsplash.h"

static const u32 kMarkedGlobal02479C68 = 0x100B5F3Cu;

static u32 markGlobalByCallResult_02479C68()
{
    PAINTSPLASH_FUNC(0x02479C68, u32);
    u32 marked;
    if (gabi::call<u32>(0x025A26F8u) == 0u) {
        marked = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(kMarkedGlobal02479C68));
        gabi::store<u32>(marked + 0x14u, 0u);
        return marked;
    }
    gabi::call<u32>(0x025A271Cu);
    marked = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(kMarkedGlobal02479C68));
    gabi::store<u32>(marked + 0x14u, 1u);
    return marked;
}

VERIFY(0x02479C68, markGlobalByCallResult_02479C68);
