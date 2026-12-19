#include "paintsplash.h"
#include "Class_0230F9E0.h"

static void initObject0230F9E0(Class_0230F9E0* self)
{
    PAINTSPLASH_FUNC(0x0230F9E0, void, self);
    gabi::call<void>(0x022FC600, gabi::call<u32>(0x02306A78, self));
    u32 result = gabi::call<u32>(0x02306A78, self);
    gabi::call<void>(0x02301ED0, result, 0xFu, 0u);
    self->field_0xC = 3;
}

VERIFY(0x0230F9E0, initObject0230F9E0);
