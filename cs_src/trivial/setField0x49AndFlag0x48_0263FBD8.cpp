#include "paintsplash.h"

struct Holder0263FBD8 {
    u8 _pad0x48[0x48];
    be<u8> mField0x48;
    be<u8> mField0x49;
};

PAINTSPLASH_OFFSET(Holder0263FBD8, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Holder0263FBD8, mField0x49, 0x49);

static void setField0x49AndFlag0x48_0263FBD8(Holder0263FBD8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0263FBD8, void, self, value);
    self->mField0x49 = value, self->mField0x48 = 1u;
}

VERIFY(0x0263FBD8, setField0x49AndFlag0x48_0263FBD8);
