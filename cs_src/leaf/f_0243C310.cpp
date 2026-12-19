#include "paintsplash.h"
#include "Class_0243C310.h"

static void f_0243C310(Class_0243C310* self)
{
    PAINTSPLASH_FUNC(0x0243C310, void, self);
    if (self->mState0xB14 == 2) {
        gabi::call<void>(0xC00044B8, (u32)self->mObject0x08, gabi::ea(self) + 0x0Cu,
                         gabi::ea(self) + 0xA94u, 0xFFFFFFFFu);
    }
    self->mState0xB14 = 0;
}

VERIFY(0x0243C310, f_0243C310);
