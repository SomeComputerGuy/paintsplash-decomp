#include "paintsplash.h"
#include "Class_021155E0.h"

static void initSelfAndSetMode6_021155E0(Class_021155E0* self)
{
    PAINTSPLASH_FUNC(0x021155E0, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->field_0x8 = 6u;
}

VERIFY(0x021155E0, initSelfAndSetMode6_021155E0);
