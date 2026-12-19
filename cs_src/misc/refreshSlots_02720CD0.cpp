#include "paintsplash.h"
#include "Class_027218C0.h"

static u32 refreshSlots_02720CD0(Class_027218C0* self)
{
    PAINTSPLASH_FUNC(0x02720CD0, u32, self);
    u32 first = gabi::call<u32>(0x02720C64u, self, 1u, self->field_0x88.get());
    self->field_0x88 = first;
    u32 second = gabi::call<u32>(0x02720C64u, self, 2u, self->field_0x8C.get());
    u32 thirdInput = self->field_0x90.get(); self->field_0x8C = second;
    u32 third = gabi::call<u32>(0x02720C64u, self, 3u, thirdInput);
    self->field_0x90 = third;
    return third;
}

VERIFY(0x02720CD0, refreshSlots_02720CD0);
