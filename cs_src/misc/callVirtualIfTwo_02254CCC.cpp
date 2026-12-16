#include "paintsplash.h"

struct Linked02254CCC {
    u8 _pad0x214[0x214];
    be<u32> mFunc0x214;
};

struct Self02254CCC {
    u8 _pad0x974[0x974];
    gptr<Linked02254CCC> mLinked0x974;
};

PAINTSPLASH_OFFSET(Linked02254CCC, mFunc0x214, 0x214);
PAINTSPLASH_OFFSET(Self02254CCC, mLinked0x974, 0x974);

static u32 callVirtualIfTwo_02254CCC(u32 unused, Self02254CCC* self)
{
    PAINTSPLASH_FUNC(0x02254CCC, u32, unused, self);
    u32 result = gabi::call<u32>(0x02268A14, self);
    if ((s32)result == 2) {
        result = gabi::call_ptr<u32>(self->mLinked0x974->mFunc0x214, self, 0u);
    }
    return result;
}

VERIFY(0x02254CCC, callVirtualIfTwo_02254CCC);
