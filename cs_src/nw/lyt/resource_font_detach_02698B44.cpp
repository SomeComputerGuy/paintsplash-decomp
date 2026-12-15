#include "paintsplash.h"

struct ResourceFont02698B44 {
    u8 _pad0x8[0x8];
    be<u32> mFile;
    be<u32> mInfo;
    u8 _pad0x10[0xC0 - 0x10];
    be<u32> mKerning;
};

PAINTSPLASH_OFFSET(ResourceFont02698B44, mFile, 0x8);
PAINTSPLASH_OFFSET(ResourceFont02698B44, mInfo, 0xC);
PAINTSPLASH_OFFSET(ResourceFont02698B44, mKerning, 0xC0);

static u32 detach02698B44(ResourceFont02698B44* self)
{
    PAINTSPLASH_FUNC(0x02698B44, u32, self);
    gabi::call<void>(0x02698344, self);
    u32 result = self->mFile;
    self->mFile = self->mInfo = self->mKerning = 0;
    return result;
}

VERIFY(0x02698B44, detach02698B44);
