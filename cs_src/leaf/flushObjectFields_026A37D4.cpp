#include "paintsplash.h"
#include "Class_026A37D4.h"

static u32 flushObjectFields_026A37D4(Class_026A37D4* self)
{
    PAINTSPLASH_FUNC(0x026A37D4, u32, self);
    u32 first = gabi::call<u32>(0x026A37C4, self);
    gabi::call<void>(0xC00043D8, first, (u32)self->field_0x20);
    u32 second = gabi::call<u32>(0x026A37CC, self);
    if (second != 0) return gabi::call<u32>(0xC00043D8, second, (u32)self->field_0x28);
    return second;
}

VERIFY(0x026A37D4, flushObjectFields_026A37D4);
