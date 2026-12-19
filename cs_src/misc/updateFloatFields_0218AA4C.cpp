#include "paintsplash.h"
#include "Class_0218AA4C.h"
#include "g_globals.h"

static void updateFloatFields_0218AA4C(Class_0218AA4C* self)
{
    PAINTSPLASH_FUNC(0x0218AA4C, void, self);
    gabi::call<void>(0x026318A8, gabi::at<u8>(gabi::ea(self) + 0x288u), 0x1001F310u);
    if ((f32)self->field_0x1CFC == g_1001E530.get()) return;
    self->field_0x1D04 = 4u, self->field_0x1CF4 = g_1001F0C8.get(), self->field_0x1CF0 = g_1001DCA0.get(), self->field_0x1CFC = g_1001E530.get(), self->field_0x1CF8 = (f32)self->field_0x1D00;
}

VERIFY(0x0218AA4C, updateFloatFields_0218AA4C);
