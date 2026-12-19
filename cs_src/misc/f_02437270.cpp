#include "paintsplash.h"
#include "Class_02436E84.h"

static u64 scaledTime02437270()
{
    Pair32 ticks = gabi::call<Pair32>(0xC00046A8);
    u64 value = ((u64)ticks.r3 << 32) | ticks.r4;
    return value * 1000;
}

static void update02437270(Class_02436E84* self)
{
    PAINTSPLASH_FUNC(0x02437270, void, self);
    if (self->field_0x28 == 0) {
        return;
    }
    if ((u32)self->field_0x4 != 0) {
        u64 scaled = scaledTime02437270();
        u32 info = gabi::call<u32>(0xC0004690);
        u64 divisor = gabi::load<u32>(info) >> 2;
        Pair32 quotient = gabi::call<Pair32>(0x0274E044, (u32)(scaled >> 32), (u32)scaled, 0, (u32)divisor);
        u32 delta = quotient.r4 - (u32)self->field_0x4;
        self->field_0x0 = (u32)self->field_0x0 + delta, self->field_0x4 = 0;
        return;
    }
    if ((u32)self->field_0x0 != 0) {
        return;
    }
    u64 scaled = scaledTime02437270();
    u32 info = gabi::call<u32>(0xC0004690);
    u64 divisor = gabi::load<u32>(info) >> 2;
    Pair32 quotient = gabi::call<Pair32>(0x0274E044, (u32)(scaled >> 32), (u32)scaled, 0, (u32)divisor);
    self->field_0x0 = quotient.r4;
}

VERIFY(0x02437270, update02437270);
