#include "paintsplash.h"

struct Linked02254E98 {
    u8 _pad0x214[0x214];
    be<u32> mFunc0x214;
};

struct Self02254E98 {
    u8 _pad0x974[0x974];
    gptr<Linked02254E98> mLinked0x974;
};

PAINTSPLASH_OFFSET(Linked02254E98, mFunc0x214, 0x214);
PAINTSPLASH_OFFSET(Self02254E98, mLinked0x974, 0x974);

static u32 callVirtualIfZero_02254E98(u32 unused, Self02254E98* self)
{
    PAINTSPLASH_FUNC(0x02254E98, u32, unused, self);
    u32 result = gabi::call<u32>(0x02268A14, self);
    if ((s32)result == 0) {
        result = gabi::call_ptr<u32>(self->mLinked0x974->mFunc0x214, self, 0u);
    }
    return result;
}

VERIFY(0x02254E98, callVirtualIfZero_02254E98);
