#include "paintsplash.h"

struct DispatchTarget025AA55C {
    u8 _pad0xC[0xC];
    gptr<void> mHolder0xC;
};

struct DispatchHolder025AA55C {
    u8 _pad0x54[0x54];
    be<u32> mFn0x54;
};

struct Owner025AA55C {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
    u8 _pad0x18[0x18];
    be<u8> mFlag0xD0;
    be<u8> mFlag0xD1;
};

PAINTSPLASH_OFFSET(DispatchTarget025AA55C, mHolder0xC, 0xC);
PAINTSPLASH_OFFSET(DispatchHolder025AA55C, mFn0x54, 0x54);
PAINTSPLASH_OFFSET(Owner025AA55C, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Owner025AA55C, mFlag0xD0, 0xD0);
PAINTSPLASH_OFFSET(Owner025AA55C, mFlag0xD1, 0xD1);

static void notifyTargets025AA55C_025AA55C(Owner025AA55C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025AA55C, void, self, value);
    if ((u32)self->mFlag0xD0 != 0)
        return;
    if ((u32)self->mFlag0xD1 != 0)
        return;
    DispatchTarget025AA55C* first = gabi::call<DispatchTarget025AA55C*>(0x02414A40, reinterpret_cast<u8*>(self) + 0x20);
    DispatchTarget025AA55C* second = gabi::call<DispatchTarget025AA55C*>(0x02414A40, reinterpret_cast<u8*>(self) + 0x28);
    if (!first && !second) {
        self->mField0xB4 = 0;
        return;
    }
    if (first) {
        DispatchHolder025AA55C* firstHolder = gabi::at<DispatchHolder025AA55C>(gabi::ea(first->mHolder0xC.get()));
        u32 fn = (u32)firstHolder->mFn0x54;
        gabi::call_ptr<void>(fn, first, value);
        if (!second) {
            self->mField0xB4 = 0;
            return;
        }
    }
    {
        DispatchHolder025AA55C* secondHolder = gabi::at<DispatchHolder025AA55C>(gabi::ea(second->mHolder0xC.get()));
        u32 fn = (u32)secondHolder->mFn0x54;
        gabi::call_ptr<void>(fn, second, value);
    }
    self->mField0xB4 = 0;
}

VERIFY(0x025AA55C, notifyTargets025AA55C_025AA55C);
