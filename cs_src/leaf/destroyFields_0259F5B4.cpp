#include "paintsplash.h"

struct Object0259F5B4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x24[8];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0259F5B4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0259F5B4, mField0x34, 0x34);

static void destroyFields_0259F5B4(Object0259F5B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259F5B4, void, self, flags);
    if (!self) return;
    self->mField0x10 = 0x10086C38u;
    gabi::call<void>(0x0241413C, self->mField0x34.get());
    gabi::call<void>(0x0241413C, self->mField0x30.get());
    gabi::call<void>(0x0241413C, self->mField0x2C.get());
    gabi::call<void>(0x0241413C, self->mField0x28.get());
    gabi::call<void>(0x0241413C, self->mField0x24.get());
    gabi::call<void>(0x0259C484, self->mField0x18.get(), 3u);
    gabi::call<void>(0x0241413C, self->mField0x14.get());
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0259F5B4, destroyFields_0259F5B4);
