#include "paintsplash.h"

struct Holder0225793C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder0225793C, mField0x18, 0x18);

static Holder0225793C* setField0x18Bits2And3ClearBits0And1_0225793C(Holder0225793C* self)
{
    PAINTSPLASH_FUNC(0x0225793C, Holder0225793C*, self);
    Holder0225793C* holder = gabi::call<Holder0225793C*>(0x0225B5D8, self);
    u32 value = holder->mField0x18;
    holder->mField0x18 = (value & 0xFFFFFFFCu) | 0xCu;
    return holder;
}

VERIFY(0x0225793C, setField0x18Bits2And3ClearBits0And1_0225793C);
