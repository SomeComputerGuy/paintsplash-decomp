#include "paintsplash.h"
#include "Class_0265BBB4.h"

static void call02655BF4WithField0x24IfNonZero_0265BBB4(Class_0265BBB4* self)
{
    PAINTSPLASH_FUNC(0x0265BBB4, void, self);
    if (self->field_0x24 == 0u) return;
    gabi::call<void>(0x02655BF4, (u32)self->field_0x24);
}

VERIFY(0x0265BBB4, call02655BF4WithField0x24IfNonZero_0265BBB4);
