#include "paintsplash.h"

struct Holder02374F8C {
    u8 _pad0x174[0x174];
    be<u32> mField0x174;
};

PAINTSPLASH_OFFSET(Holder02374F8C, mField0x174, 0x174);

static void forwardField0x174WithSelf_02374F8C(Holder02374F8C* self)
{
    PAINTSPLASH_FUNC(0x02374F8C, void, self);
    gabi::call<void>(0x02383224, self->mField0x174.get(), self);
}

VERIFY(0x02374F8C, forwardField0x174WithSelf_02374F8C);
