#include "paintsplash.h"
#include "Class_0235DA00.h"
#include "g_globals.h"

static void scaleField0x18IntoField0x1C_0235DE30(Class_0235DA00* self)
{
    PAINTSPLASH_FUNC(0x0235DE30, void, self);
    self->field_0x1C = gabi::fmuls_fpr((f64)self->field_0x18, (f64)g_10039BD4.get());
    gabi::call<void>(0x0235DA20, self);
}

VERIFY(0x0235DE30, scaleField0x18IntoField0x1C_0235DE30);
