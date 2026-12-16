#include "paintsplash.h"

struct Holder0217895C {
    u8 _pad0x8C[0x8C];
    be<u32> mField0x8C;
};

struct Self0217895C {
    u8 _pad0x14[0x14];
    gptr<Holder0217895C> mHolder0x14;
};

PAINTSPLASH_OFFSET(Holder0217895C, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Self0217895C, mHolder0x14, 0x14);

static void cleanupHolder_0217895C(Self0217895C* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x0217895C, void, self, secondArg);
    gabi::call<void>(0x02178650, self, secondArg);
    Holder0217895C* holder = self->mHolder0x14.get();
    gabi::call<void>(0x02130468, holder->mField0x8C.get());
    holder = self->mHolder0x14.get();
    gabi::call<void>(0x02130498, holder->mField0x8C.get());
}

VERIFY(0x0217895C, cleanupHolder_0217895C);
