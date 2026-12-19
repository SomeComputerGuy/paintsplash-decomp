#include "paintsplash.h"
#include "Class_0212C26C.h"
#include "g_globals.h"

static void configureAndCopy_0212C238(Class_0212C26C* self, u32 source, u32 value, s32 selector)
{
    PAINTSPLASH_FUNC(0x0212C238, void, self, source, value, selector);
    self->field_0x148 = value; self->field_0x329 = 1; f32 constant = (selector == 0) ? g_10016B70.get() : g_10016E70.get(); self->field_0x108 = constant; gabi::call<void>(0x02746684, gabi::ea(self) + 0x2A8u, source);
}

VERIFY(0x0212C238, configureAndCopy_0212C238);
