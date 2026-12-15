#include "paintsplash.h"

struct State0243C310 {
    u8 _pad0x08[0x08];
    be<u32> mObject0x08;
    u8 _pad0x0C[0xB08];
    be<u32> mState0xB14;
};

PAINTSPLASH_OFFSET(State0243C310, mObject0x08, 0x08);
PAINTSPLASH_OFFSET(State0243C310, mState0xB14, 0xB14);

static void f_0243C310(State0243C310* self)
{
    PAINTSPLASH_FUNC(0x0243C310, void, self);
    if (self->mState0xB14 == 2) {
        gabi::call<void>(0xC00044B8, (u32)self->mObject0x08, gabi::ea(self) + 0x0Cu,
                         gabi::ea(self) + 0xA94u, 0xFFFFFFFFu);
    }
    self->mState0xB14 = 0;
}

VERIFY(0x0243C310, f_0243C310);
