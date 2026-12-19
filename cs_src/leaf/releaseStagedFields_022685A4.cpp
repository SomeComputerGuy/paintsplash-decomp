#include "paintsplash.h"
#include "Class_022685A4.h"

static u32 releaseStagedFields_022685A4(Class_022685A4* self)
{
    PAINTSPLASH_FUNC(0x022685A4, u32, self);
    u32 first = self->field_0x940;
    if (first != 0u) {
        u32 result = gabi::call<u32>(0x0226E1D4, first);
        if (result == 0u) return 0u;
    }
    u32 second = self->field_0x944;
    if (second != 0u) {
        u32 result = gabi::call<u32>(0x0226FC60, second);
        if (result == 0u) return 0u;
    }
    u32 third = self->field_0x948;
    if (third != 0u) {
        u32 result = gabi::call<u32>(0x0226FC60, third);
        if (result != 0u) return gabi::call<u32>(0x0226FC60, gabi::ea(self) + 0x67Cu);
        return 0u;
    }
    return gabi::call<u32>(0x0226FC60, gabi::ea(self) + 0x67Cu);
}

VERIFY(0x022685A4, releaseStagedFields_022685A4);
