#include "paintsplash.h"
#include "Class_02600C48.h"
#include "g_globals.h"

struct Opaque02600BF0 {
    u8 _opaque;
};

static void reset_02600BF0(Class_02600C48* self)
{
    PAINTSPLASH_FUNC(0x02600BF0, void, self);
    gabi::call<void>(0x0262F958, gabi::at<Opaque02600BF0>(gabi::ea(self) + 8u));
    gabi::call<void>(0x0262F958, gabi::at<Opaque02600BF0>(gabi::ea(self) + 0x100u));
    u32 field = self->field_0x0;
    if (field != 0) {
        gabi::call<void>(0x0262E920, g_100B5F74.get(), field);
    }
    self->field_0x0 = 0;
}

VERIFY(0x02600BF0, reset_02600BF0);
