#include "paintsplash.h"

struct Holder02265B04 {
    u8 _pad0x18[0x18];
    be<u32> mFlags0x18;
};

PAINTSPLASH_OFFSET(Holder02265B04, mFlags0x18, 0x18);
PAINTSPLASH_SIZE(Holder02265B04, 0x1C);

static Holder02265B04* setBit02265B04(Holder02265B04* self)
{
    PAINTSPLASH_FUNC(0x02265B04, Holder02265B04*, self);
    Holder02265B04* obj = gabi::call<Holder02265B04*>(0x0225B5D8, self);
    obj->mFlags0x18 = obj->mFlags0x18 | 0x10000000u;
    return obj;
}

VERIFY(0x02265B04, setBit02265B04);
