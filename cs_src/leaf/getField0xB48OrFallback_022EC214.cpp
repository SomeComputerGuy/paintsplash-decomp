#include "paintsplash.h"
#include "Class_022EC214.h"
#include "g_globals.h"

static f32 getField0xB48OrFallback_022EC214(Class_022EC214* self)
{
    PAINTSPLASH_FUNC(0x022EC214, f32, self);
    f32 value = self->field_0xB48;
    if (value < g_10034100.get()) value = g_10034174.get();
    return value;
}

VERIFY(0x022EC214, getField0xB48OrFallback_022EC214);
