#include "paintsplash.h"
#include "Class_0235DA00.h"
#include "g_globals.h"

static void scaleField0x1CIntoField0x18_0235DFA0(Class_0235DA00* self)
{
    PAINTSPLASH_FUNC(0x0235DFA0, void, self);
    self->field_0x18 = gabi::fmuls_fpr((f64)self->field_0x1C, (f64)g_10039BF0.get());
    gabi::call<void>(0x0235DA20, self);
}

VERIFY(0x0235DFA0, scaleField0x1CIntoField0x18_0235DFA0);
