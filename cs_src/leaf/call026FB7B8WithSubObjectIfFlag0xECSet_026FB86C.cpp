#include "paintsplash.h"

struct SubObject026FB86C {
    u8 _opaque;
};

struct Object026FB86C {
    u8 _pad0xEC[0xEC];
    be<u8> mFlag0xEC;
    u8 _pad0x338[0x338 - 0xED];
    SubObject026FB86C mSubObject0x338;
};

PAINTSPLASH_OFFSET(Object026FB86C, mFlag0xEC, 0xEC);
PAINTSPLASH_OFFSET(Object026FB86C, mSubObject0x338, 0x338);

static u32 call026FB7B8WithSubObjectIfFlag0xECSet_026FB86C(Object026FB86C* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026FB86C, u32, self, arg4);
    if (self->mFlag0xEC == 0) return 0;
    return gabi::call<u32>(0x026FB7B8, &self->mSubObject0x338, arg4);
}

VERIFY(0x026FB86C, call026FB7B8WithSubObjectIfFlag0xECSet_026FB86C);
