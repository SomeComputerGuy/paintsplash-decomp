#include "paintsplash.h"

struct SubObject026FBA88 {
    u8 _opaque;
};

struct Object026FBA88 {
    u8 _pad0xEC[0xEC];
    be<u8> mFlag0xEC;
    u8 _pad0x338[0x338 - 0xED];
    SubObject026FBA88 mSubObject0x338;
};

PAINTSPLASH_OFFSET(Object026FBA88, mFlag0xEC, 0xEC);
PAINTSPLASH_OFFSET(Object026FBA88, mSubObject0x338, 0x338);

static u32 call026FB8CCWithSubObjectIfFlag0xECSet_026FBA88(Object026FBA88* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026FBA88, u32, self, arg4);
    if (self->mFlag0xEC == 0) return 0;
    return gabi::call<u32>(0x026FB8CC, &self->mSubObject0x338, arg4);
}

VERIFY(0x026FBA88, call026FB8CCWithSubObjectIfFlag0xECSet_026FBA88);
