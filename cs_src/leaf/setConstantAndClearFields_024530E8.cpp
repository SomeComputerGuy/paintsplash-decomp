#include "paintsplash.h"
#include "Class_024530E8.h"

static void setConstantAndClearFields_024530E8(Class_024530E8* self)
{
    PAINTSPLASH_FUNC(0x024530E8, void, self);
    if (gabi::ea(self) == 0) return;
    self->field_0xC = 0x1001634C; gabi::call<void>(0x02114DE8, self);
}

VERIFY(0x024530E8, setConstantAndClearFields_024530E8);
