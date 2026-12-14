#include "paintsplash.h"

struct Linked021C7AC0 {
    be<u32> mField0x0;
};

struct Object021C7AC0 {
    u8 _pad0x9C[0x9C];
    gptr<Linked021C7AC0> mLinked0x9C;
};

PAINTSPLASH_OFFSET(Object021C7AC0, mLinked0x9C, 0x9C);

static void call02358584WithField0x9C_021C7AC0(Object021C7AC0* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x021C7AC0, void, self, arg4, arg5, arg6);
    Linked021C7AC0* linked = self->mLinked0x9C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02358584, linked, arg4, arg5, arg6);
}

VERIFY(0x021C7AC0, call02358584WithField0x9C_021C7AC0);
