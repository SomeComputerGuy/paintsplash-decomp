#include "paintsplash.h"

struct FourWords023FFFB8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(FourWords023FFFB8, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(FourWords023FFFB8, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(FourWords023FFFB8, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(FourWords023FFFB8, mWord0xC, 0xC);

static void copyFromTemp023FFFB8(FourWords023FFFB8* self)
{
    PAINTSPLASH_FUNC(0x023FFFB8, void, self);
    gabi::Local<FourWords023FFFB8> temp;
    FourWords023FFFB8* source = gabi::call<FourWords023FFFB8*>(0x023FFCE4, temp.get());
    self->mWord0x0 = source->mWord0x0, self->mWord0x4 = source->mWord0x4, self->mWord0x8 = source->mWord0x8, self->mWord0xC = source->mWord0xC;
}

VERIFY(0x023FFFB8, copyFromTemp023FFFB8);
