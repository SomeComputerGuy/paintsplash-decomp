#include "paintsplash.h"
#include "Class_02188F64.h"

static void initObject02188F64(Class_02188F64* self)
{
    PAINTSPLASH_FUNC(0x02188F64, void, self);
    gabi::call<void>(0x02631F64u, gabi::ea(self) + 0x288u, 0x1001EF70u, 0u, 0u, 0u);
    gabi::call<void>(0x02188E90u, self);
    self->field_0x1F34 |= 0x1000u;
}

VERIFY(0x02188F64, initObject02188F64);
