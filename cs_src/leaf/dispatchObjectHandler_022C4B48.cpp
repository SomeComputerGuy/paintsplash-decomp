#include "paintsplash.h"

struct Holder022C4B48 {
    u8 _pad0x3C[0x3C];
    gfn mFunc0x3C;
};

struct Target022C4B48 {
    gptr<Holder022C4B48> mHolder0x0;
};

struct First022C4B48 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
};

struct Owner022C4B48 {
    u8 _pad0x9AC[0x9AC];
    gptr<Target022C4B48> mTarget0x9AC;
};

PAINTSPLASH_OFFSET(Target022C4B48, mHolder0x0, 0x0);
PAINTSPLASH_OFFSET(First022C4B48, mField0x04, 0x4);
PAINTSPLASH_OFFSET(Owner022C4B48, mTarget0x9AC, 0x9AC);
PAINTSPLASH_OFFSET(Holder022C4B48, mFunc0x3C, 0x3C);

static void dispatchObjectHandler022C4B48(Owner022C4B48* self)
{
    PAINTSPLASH_FUNC(0x022C4B48, void, self);
    First022C4B48* first = gabi::call<First022C4B48*>(0x022C4B38u, self);
    bool useSelf = first->mField0x04 == 1u && gabi::call<u32>(0x022C4B40u, self) == 0u;
    Target022C4B48* target = self->mTarget0x9AC.get();
    gabi::call_ptr<void>(target->mHolder0x0->mFunc0x3C.get(), target, first, useSelf ? self : nullptr);
}

VERIFY(0x022C4B48, dispatchObjectHandler022C4B48);
