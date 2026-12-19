#include "paintsplash.h"
#include "Class_0230F69C.h"

struct Inner0230F534 {
    u8 _opaque;
};

static void checkInnerBytes0230F534(Class_0230F69C* self)
{
    PAINTSPLASH_FUNC(0x0230F534, void, self);
    Inner0230F534* first = gabi::call<Inner0230F534*>(0x02306A78, self);
    if (gabi::call<u32>(0x02302410, first) == 0) {
        return;
    }
    Inner0230F534* second = gabi::call<Inner0230F534*>(0x02306A78, self);
    if (gabi::call<u32>(0x022FD060, second) == 0) {
        self->field_0xC = 1;
        return;
    }
    Inner0230F534* third = gabi::call<Inner0230F534*>(0x02306A78, self);
    gabi::call<void>(0x0230201C, third);
    gabi::call<void>(0x02306A68, self, 11u);
}

VERIFY(0x0230F534, checkInnerBytes0230F534);
