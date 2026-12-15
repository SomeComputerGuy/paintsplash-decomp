#include "paintsplash.h"

struct Object02444168 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Object02444168, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object02444168, mField0x44, 0x44);

static void releaseLinkedIfPresent_02444168(Object02444168* self)
{
    PAINTSPLASH_FUNC(0x02444168, void, self);
    if (self->mField0x40.get() != 0u) {
        gabi::call<void>(0x02379830, self->mField0x40.get());
        self->mField0x40 = 0u;
    }
    if (self->mField0x44.get() != 0u) {
        gabi::call<void>(0x02374F8C, self->mField0x44.get());
        self->mField0x44 = 0u;
    }
}

VERIFY(0x02444168, releaseLinkedIfPresent_02444168);
