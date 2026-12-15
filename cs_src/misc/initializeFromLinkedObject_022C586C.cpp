#include "paintsplash.h"

struct InitializeFromLinkedObject022C586C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(InitializeFromLinkedObject022C586C, mField0x2C, 0x2C);

struct LinkedCopy022C586C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedCopy022C586C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedCopy022C586C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedCopy022C586C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkedCopy022C586C, mField0xC, 0xC);

static u32 initializeFromLinkedObject_022C586C(InitializeFromLinkedObject022C586C* self)
{
    PAINTSPLASH_FUNC(0x022C586C, u32, self);
    if (gabi::call<u32>(0x0225A624u, self) == 0) return 0;
    u32 second = gabi::call<u32>(0x022C37ECu, self);
    if (second == 0) return 0; if (gabi::load<u32>(second + 0x2Cu) == 0) return 0;
    gabi::Local<LinkedCopy022C586C> local;
    gabi::call<void>(0x02266174u, local.get(), self);
    u32 transformed = gabi::call<u32>(0x0226DBCCu, local.get());
    return gabi::call<u32>(0x02257AF4u, transformed);
}

VERIFY(0x022C586C, initializeFromLinkedObject_022C586C);
