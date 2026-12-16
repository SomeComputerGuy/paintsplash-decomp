#include "paintsplash.h"

struct Vtable0214E3CC {
    u8 _pad0x10C[0x10C];
    gfn mFunc0x10C;
};

struct Target0214E3CC {
    u8 _pad0x974[0x974];
    gptr<Vtable0214E3CC> mVtable0x974;
};

struct Self0214E3CC {
    u8 _pad0x2EC[0x2EC];
    gptr<Target0214E3CC> mTarget0x2EC;
};

PAINTSPLASH_OFFSET(Vtable0214E3CC, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Target0214E3CC, mVtable0x974, 0x974);
PAINTSPLASH_OFFSET(Self0214E3CC, mTarget0x2EC, 0x2EC);

static void callOnTarget_0214E3CC(Self0214E3CC* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0214E3CC, void, self, second, third);
    if (!self->mTarget0x2EC.get()) return;
    Target0214E3CC* target = (gabi::call<void>(0x0226444Cu, self->mTarget0x2EC.get(), third), self->mTarget0x2EC.get());
    gabi::call_ptr<void>(target->mVtable0x974->mFunc0x10C.get(), target, second, third, 0u);
}

VERIFY(0x0214E3CC, callOnTarget_0214E3CC);
