#include "paintsplash.h"

struct NestedFlags0263AA1C {
    u8 _pad0x288[0x288];
    be<u8> mField0x288;
    be<u8> mField0x289;
};

struct FlagHolder0263AA1C {
    gptr<NestedFlags0263AA1C> mNested;
};

PAINTSPLASH_OFFSET(NestedFlags0263AA1C, mField0x288, 0x288);
PAINTSPLASH_OFFSET(NestedFlags0263AA1C, mField0x289, 0x289);
PAINTSPLASH_OFFSET(FlagHolder0263AA1C, mNested, 0x0);

static void setNestedFlagsFromValue0263AA1C(FlagHolder0263AA1C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0263AA1C, void, self, value);
    NestedFlags0263AA1C* nested = self->mNested.get();
    if (value != 0u) {
        nested->mField0x289 = 1u, nested->mField0x288 = 1u;
    } else {
        nested->mField0x288 = 0u, nested->mField0x289 = 0u;
    }
}

VERIFY(0x0263AA1C, setNestedFlagsFromValue0263AA1C);
