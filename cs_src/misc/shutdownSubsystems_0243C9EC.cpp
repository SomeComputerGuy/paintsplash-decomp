#include "paintsplash.h"

struct Object0243C9EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u8> mField0x14;
};

PAINTSPLASH_OFFSET(Object0243C9EC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0243C9EC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0243C9EC, mField0x14, 0x14);

static void shutdownSubsystems0243C9EC(Object0243C9EC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243C9EC, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x021EF164, self->mField0x10.get(), 3u);
    gabi::call<void>(0x021EDA50, self->mField0xC.get(), 3u);
    gabi::call<void>(0x0220B970, self->mField0x8.get(), 3u);
    gabi::call<void>(0x0243C230, self->mField0x0.get(), 3u);
    gabi::call<void>(0x0241406C, self->mField0x4.get());
    if ((s32)(u32)self->mField0x14.get() != 0) {
        gabi::call<void>(0xC00049C8);
        gabi::call<void>(0xC00052F0);
    }
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243C9EC, shutdownSubsystems0243C9EC);
