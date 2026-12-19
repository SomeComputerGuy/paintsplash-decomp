#include "paintsplash.h"
#include "Class_024035A4.h"
#include "g_globals.h"

static void initFields_024035A4(Class_024035A4* self)
{
    PAINTSPLASH_FUNC(0x024035A4, void, self);
    self->field_0x2F0 = gabi::ea(self) + 0x138u, self->field_0x2F4 = 10u, self->field_0x2F8 = 0u;
    gabi::call<void>(0x023EB768, self, 2u);
    gabi::call<void>(0x0240236C, gabi::ea(self) + 0x114u, 1000u);
    f32 value;
    self->field_0x300 = 0u, self->field_0x301 = 0u, self->field_0x324 = 0u, value = g_10043718.get(), self->field_0x310 = value, self->field_0x314 = value;
}

VERIFY(0x024035A4, initFields_024035A4);
