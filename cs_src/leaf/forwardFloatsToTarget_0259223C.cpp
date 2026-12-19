#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject0259223C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject0259223C, mField0x14, 0x14);
PAINTSPLASH_OPAQUE(Object0259223C);
PAINTSPLASH_OPAQUE(FirstObject0259223C);
PAINTSPLASH_OPAQUE(TargetObject0259223C);

struct MiddleObject0259223C {
    u8 _pad0x188[0x188];
    gptr<TargetObject0259223C> mTarget0x188;
};

PAINTSPLASH_OFFSET(MiddleObject0259223C, mTarget0x188, 0x188);

static void forwardFloatsToTarget0259223C_func(Object0259223C* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0259223C, void, self, first, second, third);
    FirstObject0259223C* firstObject = gabi::call<FirstObject0259223C*>(0x0265E8E0);
    MiddleObject0259223C* middle = gabi::call<MiddleObject0259223C*>(0x02658D0C, firstObject);
    gabi::call<void>(0x0235E054, middle->mTarget0x188.get(), self, 0u, first, second, third); LockedObject0259223C* locked = gabi::call<LockedObject0259223C*>(0x0211CF98, g_100B5F3C.get());
    locked->mField0x14 = 1u;
}

VERIFY(0x0259223C, forwardFloatsToTarget0259223C_func);
