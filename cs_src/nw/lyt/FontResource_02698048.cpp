#include "paintsplash.h"

struct FontFile02698048 {
    u8 mOpaque;
};

struct ResourceFont02698048 {
    u8 _pad0x4[0x4];
    be<u32> mVtable;
    gptr<FontFile02698048> mFile;
};

PAINTSPLASH_OFFSET(ResourceFont02698048, mVtable, 0x4);
PAINTSPLASH_OFFSET(ResourceFont02698048, mFile, 0x8);

static void destroyResourceFont_02698048(ResourceFont02698048* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02698048, void, self, flags);
    if (self == nullptr) return;
    self->mVtable = 0x1009E938u;
    if (self->mFile.get() != nullptr) gabi::call<void>(0x02698014, self);
    gabi::call<void>(0x02698608, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02698048, destroyResourceFont_02698048);
