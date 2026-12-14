#include "paintsplash.h"

struct Inner022EE264 {
    u8 _pad0xB28[0xB28];
    be<u32> mField0xB28;
};

PAINTSPLASH_OFFSET(Inner022EE264, mField0xB28, 0xB28);

struct Holder022EE264 {
    gptr<Inner022EE264> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022EE264, mLinked0x0, 0x0);

static u32 call02254414WithLinkedFields_022EE264(Holder022EE264* self)
{
    PAINTSPLASH_FUNC(0x022EE264, u32, self);
    Inner022EE264* linked = self->mLinked0x0.get();
    return gabi::call<u32>(0x02254414, reinterpret_cast<u8*>(linked) + 0xB70, linked->mField0xB28.get());
}

VERIFY(0x022EE264, call02254414WithLinkedFields_022EE264);
