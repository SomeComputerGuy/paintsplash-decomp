#include "paintsplash.h"

struct OneWord02723478 {
    be<u32> mValue;
};

struct Holder02723478 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Holder02723478, mField0x30, 0x30);

static s32 copyField0x30_02723478(Holder02723478* self, be<u32>* destination)
{
    PAINTSPLASH_FUNC(0x02723478, s32, self, destination);
    if (destination == nullptr) {
        return -1;
    }
    gabi::Local<OneWord02723478> local;
    local->mValue = self->mField0x30;
    gabi::call<void>(0xC0004888u, destination, local.get(), 4u);
    return 0;
}

VERIFY(0x02723478, copyField0x30_02723478);
