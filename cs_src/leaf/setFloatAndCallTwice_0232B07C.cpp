#include "paintsplash.h"
#include "Class_0232B07C.h"
#include "g_globals.h"

static void setFloatAndCallTwice_0232B07C(Class_0232B07C* self)
{
    PAINTSPLASH_FUNC(0x0232B07C, void, self);
    self->field_0xBCC = g_10038010.get();
    gabi::call<void>(0x0232AA54, self);
    gabi::call<void>(0x0232AABC, self);
}

VERIFY(0x0232B07C, setFloatAndCallTwice_0232B07C);
