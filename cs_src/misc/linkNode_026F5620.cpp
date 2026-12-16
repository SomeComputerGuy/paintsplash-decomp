#include "paintsplash.h"

struct Linked026F5620 {
    u8 _pad0x4[0x4];
    be<u32> mSelf0x4;
};

struct Holder026F5620 {
    gptr<Linked026F5620> mHead0x0;
};

PAINTSPLASH_OFFSET(Linked026F5620, mSelf0x4, 0x4);

static void linkNode_026F5620(Holder026F5620* self, Linked026F5620* node)
{
    PAINTSPLASH_FUNC(0x026F5620, void, self, node);
    self->mHead0x0 = node;
    if (gabi::call<u32>(0x026F5608, node) != 0) {
        gabi::call<void>(0x026F5618, node);
        node = self->mHead0x0.get();
    }
    node->mSelf0x4 = gabi::ea(self);
}

VERIFY(0x026F5620, linkNode_026F5620);
