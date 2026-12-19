#include "paintsplash.h"
#include "Class_021EDA50.h"

static void destroyNested_021EDA50(Class_021EDA50* self, u32 flags)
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
