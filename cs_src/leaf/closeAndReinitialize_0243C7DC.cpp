#include "paintsplash.h"

struct Object0243C7DC {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0xA84];
    be<u32> mField0xA90;
};

PAINTSPLASH_OFFSET(Object0243C7DC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0243C7DC, mField0xA90, 0xA90);

static u32 closeAndReinitialize0243C7DC(Object0243C7DC* self, u32 errorMask)
{
    PAINTSPLASH_FUNC(0x0243C7DC, u32, self, errorMask);
    if (self->mField0x4 >= 0) {
        self->mField0x4 = gabi::call<s32>(0xC0004408, self->mField0x8.get(), reinterpret_cast<u8*>(self) + 0xC, self->mField0xA90.get(), errorMask);
    }
    gabi::call<void>(0x0243C310, self);
    return self->mField0x4;
}

VERIFY(0x0243C7DC, closeAndReinitialize0243C7DC);
