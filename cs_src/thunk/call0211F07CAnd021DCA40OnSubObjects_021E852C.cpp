#include "paintsplash.h"

static u32 call0211F07CAnd021DCA40OnSubObjects_021E852C(u8* self)
{
    PAINTSPLASH_FUNC(0x021E852C, u32, self);
    gabi::call<u32>(0x0211F07C, self + 0x1C8);
    return gabi::call<u32>(0x021DCA40, self + 0x78);
}

VERIFY(0x021E852C, call0211F07CAnd021DCA40OnSubObjects_021E852C);
