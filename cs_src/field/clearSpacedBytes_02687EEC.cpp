#include "paintsplash.h"

struct Source02687EEC {
    u8 _pad0x4[0x4];
    be<s32> mCount0x4;
};

PAINTSPLASH_OFFSET(Source02687EEC, mCount0x4, 0x4);

static void clearSpacedBytes_02687EEC(Source02687EEC* self, u8* out)
{
    PAINTSPLASH_FUNC(0x02687EEC, void, self, out);
    s32 count = self->mCount0x4;
    for (s32 i = (gabi::store<s32>(gabi::ea(out), count), 0); i < count; ++i) {
        gabi::store<u8>(gabi::ea(out) + 4u + (u32)i * 50u, 0u);
    }
}

VERIFY(0x02687EEC, clearSpacedBytes_02687EEC);
