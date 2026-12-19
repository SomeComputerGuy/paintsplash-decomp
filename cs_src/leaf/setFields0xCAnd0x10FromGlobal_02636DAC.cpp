#include "paintsplash.h"
#include "Class_02636DAC.h"
#include "g_globals.h"

static void setFields0xCAnd0x10FromGlobal_02636DAC(Class_02636DAC* self)
{
    PAINTSPLASH_FUNC(0x02636DAC, void, self);
    self->field_0x10 = (self->field_0xC = g_10092784.get());
}

VERIFY(0x02636DAC, setFields0xCAnd0x10FromGlobal_02636DAC);
