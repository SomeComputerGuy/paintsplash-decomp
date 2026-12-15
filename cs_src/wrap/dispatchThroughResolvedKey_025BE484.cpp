#include "paintsplash.h"

struct KeyHolder025BE484 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Object025BE484 {
    u8 _pad0x224[0x224];
    gptr<KeyHolder025BE484> mKeyHolder0x224;
};

PAINTSPLASH_OFFSET(KeyHolder025BE484, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object025BE484, mKeyHolder0x224, 0x224);

static void dispatchThroughResolvedKey_025BE484(Object025BE484* self, u32 value, u32 extra)
{
    PAINTSPLASH_FUNC(0x025BE484, void, self, value, extra);
    u32 key = self->mKeyHolder0x224->mField0x4;
    u32 resolved = gabi::call<u32>(0x026D0B44, key, value);
    if ((s32)resolved == -1) return;
    gabi::call<void>(0x025BE3B4, self, resolved, extra);
}

VERIFY(0x025BE484, dispatchThroughResolvedKey_025BE484);
