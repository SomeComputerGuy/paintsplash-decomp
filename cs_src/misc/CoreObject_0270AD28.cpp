#include "paintsplash.h"
#include "Class_0270AD28.h"

static void initializeCoreObject0270AD28(Class_0270AD28* self)
{
    PAINTSPLASH_FUNC(0x0270AD28, void, self);
    gabi::call<void>(0x0270C9BC, gabi::ea(self) + 8u);
    self->field_0x0 = 5u;
}

VERIFY(0x0270AD28, initializeCoreObject0270AD28);
