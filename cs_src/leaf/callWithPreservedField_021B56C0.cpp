#include "paintsplash.h"
#include "Class_021B56C0.h"

PAINTSPLASH_OPAQUE(SubObject021B56C0);

static void callWithPreservedField_021B56C0(Class_021B56C0* self)
{
    PAINTSPLASH_FUNC(0x021B56C0, void, self);
    u32 arg = self->field_0x1614, saved = self->field_0x1618;
    gabi::call<void>(0x02138B58, gabi::at<SubObject021B56C0>(gabi::ea(self) + 0x3B0u));
    gabi::call<void>(0x021452CC, gabi::at<SubObject021B56C0>(gabi::ea(self) + 0x3B0u), arg);
    self->field_0x1618 = saved;
}

VERIFY(0x021B56C0, callWithPreservedField_021B56C0);
