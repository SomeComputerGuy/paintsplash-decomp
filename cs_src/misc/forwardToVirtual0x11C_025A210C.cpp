#include "paintsplash.h"

struct VirtualTable025A210C {
    u8 _pad0x11C[0x11C];
    be<u32> mFunc0x11C;
};

struct VirtualSub025A210C {
    u8 _opaque[0x8];
};

struct VirtualSomething025A210C {
    u8 _pad0x10[0x10];
    VirtualSub025A210C mSub0x10;
    gptr<VirtualTable025A210C> mTable0x18;
};

struct VirtualSelf025A210C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(VirtualTable025A210C, mFunc0x11C, 0x11C);
PAINTSPLASH_OFFSET(VirtualSomething025A210C, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(VirtualSomething025A210C, mTable0x18, 0x18);

static void forwardToVirtual0x11C_025A210C(VirtualSelf025A210C* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025A210C, void, self, first, second);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0)
        return;
    VirtualSomething025A210C* something = gabi::call<VirtualSomething025A210C*>(0x02414A40, self);
    if (something == nullptr)
        return;
    something = gabi::call<VirtualSomething025A210C*>(0x02414A40, self);
    gabi::call_ptr<void>(something->mTable0x18->mFunc0x11C, &something->mSub0x10, first, second);
}

VERIFY(0x025A210C, forwardToVirtual0x11C_025A210C);
