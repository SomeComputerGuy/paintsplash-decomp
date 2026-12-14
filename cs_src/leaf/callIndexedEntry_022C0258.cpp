#include "paintsplash.h"

struct Indexed022C0258 {
    be<s32> mIndex0x0;
};

PAINTSPLASH_OFFSET(Indexed022C0258, mIndex0x0, 0);

static u32 callIndexedEntry_022C0258(Indexed022C0258* self)
{
    PAINTSPLASH_FUNC(0x022C0258, u32, self);
    s32 index = self->mIndex0x0;
    if (index == -1) {
        return 0;
    }
    u32 entry = gabi::ea(self) + 8u + ((u32)index * 0x58u);
    return gabi::tail_ptr<u32>(0x022C0094u, entry);
}

VERIFY(0x022C0258, callIndexedEntry_022C0258);
