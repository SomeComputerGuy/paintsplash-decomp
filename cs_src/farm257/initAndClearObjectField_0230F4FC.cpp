#include "paintsplash.h"
#include "Class_0230F4FC.h"

static void initAndClearObjectField_0230F4FC(Class_0230F4FC* self)
{
    PAINTSPLASH_FUNC(0x0230F4FC, void, self);
    u32 first = gabi::call<u32>(0x02306A78, self);
    gabi::call<void>(0x02302334, first);
    self->field_0xC = 0u;
}

VERIFY(0x0230F4FC, initAndClearObjectField_0230F4FC);
