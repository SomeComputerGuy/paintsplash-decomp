#include "paintsplash.h"
#include "Class_024529FC.h"
#include "g_globals.h"

static void activateSlot_024529FC(Class_024529FC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024529FC, void, self, index);
    u32 holder = self->field_0x44;
    if (holder == 0u) {
        return;
    }
    u32 table = gabi::load<u32>(holder + 8u);
    u32 value = gabi::load<u32>(table + index * 8u);
    gabi::call<void>(0x0245204C, gabi::at<void>(gabi::ea(self) + 0x50u), value);
    u32 current = self->field_0x4C;
    if (self->field_0x3C = 1u, current == 0u) {
        return;
    }
    gabi::call<void>(0x025E090C, g_100B5EC4.get(), current);
    self->field_0x4C = 0u;
}

VERIFY(0x024529FC, activateSlot_024529FC);
