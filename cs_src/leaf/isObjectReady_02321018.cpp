#include "paintsplash.h"

struct Object02321018 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Holder02321018 {
    u8 _pad0x20[0x20];
    be<s32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02321018, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Holder02321018, mField0x20, 0x20);

static u32 isObjectReady_02321018(Object02321018* self)
{
    PAINTSPLASH_FUNC(0x02321018, u32, self);
    Object02321018* inner = gabi::call<Object02321018*>(0x02261E6C, self);
    if ((static_cast<u32>(inner->mField0x18) & 1u) == 0u) return 0u;
    Holder02321018* holder = gabi::call<Holder02321018*>(0x0226096C, self);
    return static_cast<s32>(holder->mField0x20) == 3 ? 1u : 0u;
}

VERIFY(0x02321018, isObjectReady_02321018);
