#include "paintsplash.h"

struct VirtualTable025A1DD8 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct VirtualSub025A1DD8 {
    u8 _opaque[0x8];
};

struct VirtualSomething025A1DD8 {
    u8 _pad0x10[0x10];
    VirtualSub025A1DD8 mSub0x10;
    gptr<VirtualTable025A1DD8> mTable0x18;
};

struct VirtualSelf025A1DD8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(VirtualTable025A1DD8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(VirtualSomething025A1DD8, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(VirtualSomething025A1DD8, mTable0x18, 0x18);

static void forwardToVirtual0x34_025A1DD8(VirtualSelf025A1DD8* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025A1DD8, void, self, first, second);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0)
        return;
    VirtualSomething025A1DD8* something = gabi::call<VirtualSomething025A1DD8*>(0x02414A40, self);
    if (something == nullptr)
        return;
    something = gabi::call<VirtualSomething025A1DD8*>(0x02414A40, self);
    gabi::call_ptr<void>(something->mTable0x18->mFunc0x34, &something->mSub0x10, first, second);
}

VERIFY(0x025A1DD8, forwardToVirtual0x34_025A1DD8);
