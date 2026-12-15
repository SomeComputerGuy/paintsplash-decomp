#include "paintsplash.h"

struct HandlerSlot0231F98C {
    u8 _pad0x84[0x84];
    gfn mHandler0x84;
};

struct Object0231F98C {
    u8 _pad0x974[0x974];
    gptr<HandlerSlot0231F98C> mSlot0x974;
};

PAINTSPLASH_OFFSET(HandlerSlot0231F98C, mHandler0x84, 0x84);
PAINTSPLASH_OFFSET(Object0231F98C, mSlot0x974, 0x974);

static void callThenIndirectHandler_0231F98C(Object0231F98C* self, f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x0231F98C, void, self, argF1, argF2, argF3);
    gabi::call<void>(0x02261D1C, self, argF1, argF2, argF3);
    u32 handler = self->mSlot0x974->mHandler0x84.get();
    gabi::call_ptr<void>(handler, self);
}

VERIFY(0x0231F98C, callThenIndirectHandler_0231F98C);
