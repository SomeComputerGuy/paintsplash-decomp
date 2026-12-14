#include "paintsplash.h"

struct Holder02377884 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder02377884, mField0x8, 0x8);

static void forwardField0x8WithSelf_02377884(Holder02377884* self)
{
    PAINTSPLASH_FUNC(0x02377884, void, self);
    gabi::call<void>(0x02379308, self->mField0x8.get(), self);
}

VERIFY(0x02377884, forwardField0x8WithSelf_02377884);
