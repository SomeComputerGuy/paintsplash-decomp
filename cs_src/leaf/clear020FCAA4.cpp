#include "paintsplash.h"

struct Object020FCAA4 {
    be<u32> mHead;
    be<u32> mCount;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object020FCAA4, mHead, 0);
PAINTSPLASH_OFFSET(Object020FCAA4, mCount, 4);
PAINTSPLASH_OFFSET(Object020FCAA4, mField0x8, 8);

static void clear020FCAA4(Object020FCAA4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020FCAA4, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x020FBA7Cu, gabi::ea(self) + 0x14u, 2u);
    if (self->mHead.get() != 0u) {
        u32 head = self->mHead; self->mCount = 0;
        if (head != gabi::ea(self) + 0xCu) {
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), head);
        }
    }
    self->mField0x8 = 0; self->mHead = 0;
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x020FCAA4, clear020FCAA4);
