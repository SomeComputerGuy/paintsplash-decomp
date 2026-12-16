#include "paintsplash.h"

struct Holder02265AD8 {
    u8 _pad0x18[0x18];
    be<u32> mFlags0x18;
};

PAINTSPLASH_OFFSET(Holder02265AD8, mFlags0x18, 0x18);
PAINTSPLASH_SIZE(Holder02265AD8, 0x1C);

static Holder02265AD8* clearBit02265AD8(Holder02265AD8* self)
{
    PAINTSPLASH_FUNC(0x02265AD8, Holder02265AD8*, self);
    Holder02265AD8* obj = gabi::call<Holder02265AD8*>(0x0225B5D8, self);
    obj->mFlags0x18 = obj->mFlags0x18 & 0xEFFFFFFFu;
    return obj;
}

VERIFY(0x02265AD8, clearBit02265AD8);
