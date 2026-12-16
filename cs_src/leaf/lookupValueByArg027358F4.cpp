#include "paintsplash.h"

struct Owner027358F4 {
    u8 _pad0x34[0x34];
    be<u32> mFlags0x34;
    be<u32> mField0x38;
    u8 _pad0xC[12];
    be<u32> mField0x48;
    u8 _pad0x8_b[8];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Owner027358F4, mFlags0x34, 0x34);
PAINTSPLASH_OFFSET(Owner027358F4, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Owner027358F4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Owner027358F4, mField0x54, 0x54);

static u32 lookupValueByArg027358F4(Owner027358F4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x027358F4, u32, self, arg);
    u32 result = gabi::call<u32>(0x0270A7C0, arg, 0u, self->mField0x38.get());
    if (result != 0) {
        return self->mField0x48.get();
    }
    if ((self->mFlags0x34.get() & 0x200u) == 0) {
        return self->mField0x48.get();
    }
    u32 entry = self->mField0x54.get() + ((arg << 4) & 0xFFFFFFF0u);
    return *gabi::at<be<u32>>(entry + 4u);
}

VERIFY(0x027358F4, lookupValueByArg027358F4);
