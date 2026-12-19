#include "paintsplash.h"
#include "g_globals.h"

struct Self025665FC {
    u8 _pad0x18[0x18];
};

struct ActiveObject025665FC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject025665FC, mField0x14, 0x14);

struct Resolved025665FC {
    u8 _pad0xB64[0xB64];
    be<u32> mField0xB64;
};

PAINTSPLASH_OFFSET(Resolved025665FC, mField0xB64, 0xB64);

static u32 getResolvedField0xB64_025665FC(Self025665FC* self)
{
    PAINTSPLASH_FUNC(0x025665FC, u32, self);
    auto* activeObject025665FC = gabi::at<ActiveObject025665FC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject025665FC->mField0x14 = 1;
    auto* resolved025665FC = gabi::at<Resolved025665FC>(gabi::call<u32>(0x0226DBCC, self));
    return resolved025665FC->mField0xB64;
}

VERIFY(0x025665FC, getResolvedField0xB64_025665FC);
