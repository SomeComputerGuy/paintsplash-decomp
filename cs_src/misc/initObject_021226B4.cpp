#include "paintsplash.h"
#include "Class_021226B4.h"

static void initObject_021226B4(Class_021226B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021226B4, void, self, flags);
    if (self == nullptr) return;
    self->field_0x4 = 0x10016A20u, self->field_0xC = 0x10016A60u;
    gabi::call<void>(0x021226A4, self);
    gabi::call<void>(0x0211F5FC, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021226B4, initObject_021226B4);
