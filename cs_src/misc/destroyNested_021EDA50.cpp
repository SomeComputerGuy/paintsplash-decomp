#include "paintsplash.h"

struct Obj021EDA50 {
    be<u32> mInner0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Obj021EDA50, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(Obj021EDA50, mSecond0x4, 0x4);

static void destroyNested_021EDA50(Obj021EDA50* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021EDA50, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x021ED9D4u, self);
    u32 inner = self->mInner0x0;
    if ((s32)inner != 0) {
        gabi::call<void>(0x02220E7Cu, inner + 0x28u, 2u);
        gabi::call<void>(0x0241406Cu, inner);
    }
    gabi::call<void>(0x0241406Cu, self->mSecond0x4.get());
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x021EDA50, destroyNested_021EDA50);
