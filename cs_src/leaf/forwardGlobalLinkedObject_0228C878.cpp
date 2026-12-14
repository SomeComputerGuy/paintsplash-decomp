#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Forwarded0228C878);

struct GlobalLinkedHolder0228C878 {
    u8 _pad0x808C[0x808C];
    gptr<Forwarded0228C878> mLinked0x808C;
};

PAINTSPLASH_OFFSET(GlobalLinkedHolder0228C878, mLinked0x808C, 0x808C);

static u32 forwardGlobalLinkedObject_0228C878(Forwarded0228C878* self, Forwarded0228C878* other)
{
    PAINTSPLASH_FUNC(0x0228C878, u32, self, other);
    GlobalLinkedHolder0228C878* holder = gabi::at<GlobalLinkedHolder0228C878>(*gabi::at<be<u32>>(0x100B5EFCu));
    Forwarded0228C878* linked = holder->mLinked0x808C.get();
    if (linked == nullptr)
        return 0;
    return gabi::call<u32>(0x021D8AC4, self, other, gabi::ea(linked) + 4u);
}

VERIFY(0x0228C878, forwardGlobalLinkedObject_0228C878);
