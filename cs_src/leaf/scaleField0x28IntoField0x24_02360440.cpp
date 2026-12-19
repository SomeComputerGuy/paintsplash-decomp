#include "paintsplash.h"
#include "Class_02360458.h"
#include "g_globals.h"

static void scaleField0x28IntoField0x24_02360440(Class_02360458* self)
{
    PAINTSPLASH_FUNC(0x02360440, void, self);
    self->field_0x24 = gabi::fmuls_fpr((f64)self->mScale0x28, (f64)g_10039C58.get());
    gabi::call<void>(0x0235F7D8, self);
}

VERIFY(0x02360440, scaleField0x28IntoField0x24_02360440);
