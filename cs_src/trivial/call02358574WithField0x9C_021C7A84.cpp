#include "paintsplash.h"

struct Linked021C7A84 {
    be<u32> mField0x0;
};

struct Object021C7A84 {
    u8 _pad0x9C[0x9C];
    gptr<Linked021C7A84> mLinked0x9C;
};

PAINTSPLASH_OFFSET(Object021C7A84, mLinked0x9C, 0x9C);

static void call02358574WithField0x9C_021C7A84(Object021C7A84* self, u32 arg4, f32 floatArg)
{
    PAINTSPLASH_FUNC(0x021C7A84, void, self, arg4, floatArg);
    Linked021C7A84* linked = self->mLinked0x9C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02358574, linked, arg4, floatArg);
}

VERIFY(0x021C7A84, call02358574WithField0x9C_021C7A84);
