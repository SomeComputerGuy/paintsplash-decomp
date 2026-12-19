#include "paintsplash.h"
#include "Class_026F3F84.h"
#include "g_globals.h"

static void initFloatFieldsFromConstAt100ABF20_026F3F84(Class_026F3F84* self, f64 value)
{
    PAINTSPLASH_FUNC(0x026F3F84, void, self, value);
    self->field_0x0 = 0; self->field_0x4 = gabi::fmuls_fpr(value, (f64)g_100ABF20.get());
}

VERIFY(0x026F3F84, initFloatFieldsFromConstAt100ABF20_026F3F84);
