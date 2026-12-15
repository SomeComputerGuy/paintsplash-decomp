#include "paintsplash.h"

struct Opaque02600BF0 {
    u8 _opaque;
};

struct Self02600BF0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self02600BF0, mField0x0, 0x0);

static void reset_02600BF0(Self02600BF0* self)
{
    PAINTSPLASH_FUNC(0x02600BF0, void, self);
    gabi::call<void>(0x0262F958, gabi::at<Opaque02600BF0>(gabi::ea(self) + 8u));
    gabi::call<void>(0x0262F958, gabi::at<Opaque02600BF0>(gabi::ea(self) + 0x100u));
    u32 field = self->mField0x0;
    if (field != 0) {
        gabi::call<void>(0x0262E920, gabi::load<u32>(0x100B5F74u), field);
    }
    self->mField0x0 = 0;
}

VERIFY(0x02600BF0, reset_02600BF0);
