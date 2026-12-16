#include "paintsplash.h"

struct ResourceView022C639C {
    u8 _pad0xBB0[0xBB0];
    be<u32> mArchive;
};

PAINTSPLASH_OFFSET(ResourceView022C639C, mArchive, 0xBB0);
PAINTSPLASH_SIZE(ResourceView022C639C, 0xBB4);

static void setArchive022C639C(ResourceView022C639C* self, u32 archive)
{
    PAINTSPLASH_FUNC(0x022C639C, void, self, archive);
    self->mArchive = gabi::call<u32>(0x022692E4, archive);
}

VERIFY(0x022C639C, setArchive022C639C);
