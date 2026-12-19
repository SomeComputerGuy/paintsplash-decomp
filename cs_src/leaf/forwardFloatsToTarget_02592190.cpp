#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject02592190 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject02592190, mField0x14, 0x14);
PAINTSPLASH_OPAQUE(Object02592190);
PAINTSPLASH_OPAQUE(FirstObject02592190);
PAINTSPLASH_OPAQUE(TargetObject02592190);

struct MiddleObject02592190 {
    u8 _pad0x188[0x188];
    gptr<TargetObject02592190> mTarget0x188;
};

PAINTSPLASH_OFFSET(MiddleObject02592190, mTarget0x188, 0x188);

static void forwardFloatsToTarget02592190_func(Object02592190* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02592190, void, self, first, second, third);
    FirstObject02592190* firstObject = gabi::call<FirstObject02592190*>(0x0265E8E0);
    MiddleObject02592190* middle = gabi::call<MiddleObject02592190*>(0x02658D0C, firstObject);
    gabi::call<void>(0x0235E034, middle->mTarget0x188.get(), self, 0u, first, second, third);
    LockedObject02592190* locked = gabi::call<LockedObject02592190*>(0x0211CF98, g_100B5F3C.get());
    locked->mField0x14 = 1u;
}

VERIFY(0x02592190, forwardFloatsToTarget02592190_func);
