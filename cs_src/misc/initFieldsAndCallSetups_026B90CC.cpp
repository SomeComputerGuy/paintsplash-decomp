#include "paintsplash.h"
#include "Class_026B9130.h"

static void initFieldsAndCallSetups_026B90CC(Class_026B9130* self)
{
    PAINTSPLASH_FUNC(0x026B90CC, void, self);
    self->field_0x0 = 0u, self->field_0x4 = 0u;
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x8u, 0x8u);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x48u, 0x1u);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x28u, 0x8u);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x4Cu, 0x1u);
}

VERIFY(0x026B90CC, initFieldsAndCallSetups_026B90CC);
