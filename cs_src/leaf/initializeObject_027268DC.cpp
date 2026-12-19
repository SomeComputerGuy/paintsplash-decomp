#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void initializeObject_027268DC(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x027268DC, void, self);
    gabi::call<void>(0x0272E7A0, self);
    gabi::call<void>(0xC0004898u, gabi::ea(&self->field_0x4C), 0u, 4u);
    self->field_0x50_u8 = 0, self->field_0x52 = 0, self->field_0x51 = 0, self->field_0x48 = 0;
}

VERIFY(0x027268DC, initializeObject_027268DC);
