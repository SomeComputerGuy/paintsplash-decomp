#include "paintsplash.h"
#include "Class_0263F218.h"
#include "g_globals.h"

static u32 classifyValue_0263F100(Class_0263F218* self)
{
    PAINTSPLASH_FUNC(0x0263F100, u32, self);
    f32 value = self->field_0x50;
    if (value > g_10093330.get()) {
        return self->field_0x49 == 0u ? 0u : 2u;
    }
    if (value < g_10093334.get()) {
        return self->field_0x49 == 0u ? 1u : 3u;
    }
    u32 innerResult = gabi::call<u32>(0x026618EC, (u32)self->field_0x0);
    return !(gabi::load<f32>(innerResult) < g_10093320.get())
        ? (self->field_0x49 == 0u ? 1u : 3u) : (self->field_0x49 == 0u ? 0u : 2u);
}

VERIFY(0x0263F100, classifyValue_0263F100);
