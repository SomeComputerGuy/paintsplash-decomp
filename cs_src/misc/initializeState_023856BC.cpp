#include "paintsplash.h"
#include "Class_023856BC.h"

static u32 initializeState_023856BC(Class_023856BC* self)
{
    PAINTSPLASH_FUNC(0x023856BC, u32, self);
    self->field_0xF8 = 2;
    gabi::call<void>(0x023849B4, self, 0u);
    return gabi::call<u32>(0x023849D0, self, 0u);
}

VERIFY(0x023856BC, initializeState_023856BC);
