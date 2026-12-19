#include "paintsplash.h"
#include "Class_021B6960.h"
#include "g_globals.h"

static void setFlagIfBelowLimit_021B6960(Class_021B6960* self)
{
    PAINTSPLASH_FUNC(0x021B6960, void, self);
    if (self->field_0x1EC > g_10020E18.get()) return;
    self->mFlags0x204 |= 0x40u;
}

VERIFY(0x021B6960, setFlagIfBelowLimit_021B6960);
