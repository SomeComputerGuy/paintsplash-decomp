#include "paintsplash.h"
#include "Class_026F5AA8.h"
#include "g_globals.h"

static f32 divideField0x4ByGlobalUnlessFieldMatches_026F5AA8(Class_026F5AA8* self)
{
    PAINTSPLASH_FUNC(0x026F5AA8, f32, self);
    if (self->field_0x0.get() == 0) {
        f32 threshold = g_100ABCEC.get();
        if (self->field_0x10.get() == threshold) return threshold;
    }
    return gabi::fdivs_ppc(self->field_0x4.get(), g_100ABF20.get());
}

VERIFY(0x026F5AA8, divideField0x4ByGlobalUnlessFieldMatches_026F5AA8);
