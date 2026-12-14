#include "paintsplash.h"

struct Inner022EE248 {
    u8 _pad0xA20[0xA20];
    be<u32> mField0xA20;
};

struct Outer022EE248 {
    gptr<Inner022EE248> mPtr0x0;
};

PAINTSPLASH_OFFSET(Inner022EE248, mField0xA20, 0xA20);
PAINTSPLASH_OFFSET(Outer022EE248, mPtr0x0, 0x0);

static void clearField0xA20IfEqual_022EE248(Outer022EE248* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022EE248, void, self, value);
    Inner022EE248* inner = self->mPtr0x0.get();
    if (inner->mField0xA20 != value) return;
    inner->mField0xA20 = 0xFFFFFFFFu;
}

VERIFY(0x022EE248, clearField0xA20IfEqual_022EE248);
