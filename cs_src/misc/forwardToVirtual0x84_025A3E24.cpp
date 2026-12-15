#include "paintsplash.h"

struct VirtualTable025A3E24 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct VirtualSub025A3E24 {
    u8 _opaque[0x8];
};

struct VirtualSomething025A3E24 {
    u8 _pad0x10[0x10];
    VirtualSub025A3E24 mSub0x10;
    gptr<VirtualTable025A3E24> mTable0x18;
};

struct VirtualSelf025A3E24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(VirtualTable025A3E24, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(VirtualSomething025A3E24, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(VirtualSomething025A3E24, mTable0x18, 0x18);

static void forwardToVirtual0x84_025A3E24(VirtualSelf025A3E24* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025A3E24, void, self, first, second);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0)
        return;
    VirtualSomething025A3E24* something = gabi::call<VirtualSomething025A3E24*>(0x02414A40, self);
    if (something == nullptr)
        return;
    something = gabi::call<VirtualSomething025A3E24*>(0x02414A40, self);
    gabi::call_ptr<void>(something->mTable0x18->mFunc0x84, &something->mSub0x10, first, second);
}

VERIFY(0x025A3E24, forwardToVirtual0x84_025A3E24);
