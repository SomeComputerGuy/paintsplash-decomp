#include "paintsplash.h"

struct Linked026F567C {
    u8 _pad0x8[0x8];
    be<u32> mSelf0x8;
};

struct Holder026F567C {
    gptr<Linked026F567C> mHead0x0;
};

PAINTSPLASH_OFFSET(Linked026F567C, mSelf0x8, 0x8);

static void linkNode_026F567C(Holder026F567C* self, Linked026F567C* node)
{
    PAINTSPLASH_FUNC(0x026F567C, void, self, node);
    self->mHead0x0 = node;
    if (gabi::call<u32>(0x026F5664, node) != 0) {
        gabi::call<void>(0x026F5674, node);
        node = self->mHead0x0.get();
    }
    node->mSelf0x8 = gabi::ea(self);
}

VERIFY(0x026F567C, linkNode_026F567C);
