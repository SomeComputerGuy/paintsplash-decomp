#include "paintsplash.h"
#include "g_globals.h"

struct ResetByteAndNotify0224AEAC {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(ResetByteAndNotify0224AEAC, mField0x118, 0x118);

static void resetByteAndNotify_0224AEAC(u32 ignored, ResetByteAndNotify0224AEAC* self)
{
    PAINTSPLASH_FUNC(0x0224AEAC, void, ignored, self);
    self->mField0x118 = 0;
    u32 first = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    gabi::call<void>(0x0231E5C4u, first, 0x10028EE8u, 0u, 1u, 0xC7u, 0u, 1u, 0u, 1u);
    gabi::call<void>(0x022471DCu, self, 1u);
}

VERIFY(0x0224AEAC, resetByteAndNotify_0224AEAC);
