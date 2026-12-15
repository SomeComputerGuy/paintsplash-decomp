#include "paintsplash.h"

struct VirtualTable025A21AC {
    u8 _pad0x12C[0x12C];
    be<u32> mFunc0x12C;
};

struct VirtualSub025A21AC {
    u8 _opaque[0x8];
};

struct VirtualSomething025A21AC {
    u8 _pad0x10[0x10];
    VirtualSub025A21AC mSub0x10;
    gptr<VirtualTable025A21AC> mTable0x18;
};

struct VirtualSelf025A21AC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(VirtualTable025A21AC, mFunc0x12C, 0x12C);
PAINTSPLASH_OFFSET(VirtualSomething025A21AC, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(VirtualSomething025A21AC, mTable0x18, 0x18);

static void forwardToVirtual0x12C_025A21AC(VirtualSelf025A21AC* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025A21AC, void, self, first, second);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0)
        return;
    VirtualSomething025A21AC* something = gabi::call<VirtualSomething025A21AC*>(0x02414A40, self);
    if (something == nullptr)
        return;
    something = gabi::call<VirtualSomething025A21AC*>(0x02414A40, self);
    gabi::call_ptr<void>(something->mTable0x18->mFunc0x12C, &something->mSub0x10, first, second);
}

VERIFY(0x025A21AC, forwardToVirtual0x12C_025A21AC);
