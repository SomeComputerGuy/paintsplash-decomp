#include "paintsplash.h"

struct Node02639EEC {
    be<u32> mField0x0;
};

struct Object02639EEC {
    u8 _pad0x4[0x4];
    gptr<Node02639EEC> mField0x4;
};

PAINTSPLASH_OFFSET(Node02639EEC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02639EEC, mField0x4, 0x4);

static u32 popField0x4_02639EEC(Object02639EEC* self)
{
    PAINTSPLASH_FUNC(0x02639EEC, u32, self);
    Node02639EEC* node = self->mField0x4.get();
    if (!node) return 0u;
    self->mField0x4.v.set(node->mField0x0.get());
    return gabi::ea(node);
}

VERIFY(0x02639EEC, popField0x4_02639EEC);
