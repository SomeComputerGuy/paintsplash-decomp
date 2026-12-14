#include "paintsplash.h"

struct Holder0227C5BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mActive;
};

PAINTSPLASH_OFFSET(Holder0227C5BC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder0227C5BC, mActive, 0xC);

static void initFromData0227C5BC(Holder0227C5BC* self, u8* data)
{
    PAINTSPLASH_FUNC(0x0227C5BC, void, self, data);
    if (data == nullptr || gabi::load<u8>(gabi::ea(data)) == 0u) {
        gabi::tail_ptr<void>(0x0227C544u, self);
        return;
    }
    u32 dataEa = gabi::ea(data);
    self->mField0x8 = dataEa, self->mField0x0 = dataEa + 0x4u, self->mField0x4 = dataEa + 0x218u,
    self->mActive = 1u;
}

VERIFY(0x0227C5BC, initFromData0227C5BC);
