#include "paintsplash.h"
#include "Class_0235F654.h"
#include "g_globals.h"

static void scaleField0x24IntoField0x28_023603EC(Class_0235F654* self)
{
    PAINTSPLASH_FUNC(0x023603EC, void, self);
    self->field_0x28 = gabi::fmuls_fpr((f64)self->field_0x24, (f64)g_10039C48.get());
    gabi::call<void>(0x0235F7D8, self);
}

VERIFY(0x023603EC, scaleField0x24IntoField0x28_023603EC);
