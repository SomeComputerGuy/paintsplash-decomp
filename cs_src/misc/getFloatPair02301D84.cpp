#include "paintsplash.h"
#include "Class_02301D84.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 floatBits(f32 value)
{
    union {
        f32 value;
        u32 bits;
    } converted;
    converted.value = value;
    return converted.bits;
}

static Pair32 getFloatPair02301D84(Class_02301D84* self)
{
    PAINTSPLASH_FUNC(0x02301D84, Pair32, self);
    u32 inner = self->field_0x80;
    if (inner != 0) {
        u32 second = gabi::load<u32>(inner);
        return gabi::call<Pair32>(0x022F79BC, self->field_0x28.get(), second);
    }
    if (g_100D2288.get() == 0) {
        gabi::store<u32>(0x100D2288u, 1u);
        f32 value = g_100354D8.get();
        gabi::store<f32>(0x100D2610u, value);
        gabi::store<f32>(0x100D2614u, value);
        u32 bits = floatBits(value);
        return Pair32{bits, bits};
    }
    return Pair32{floatBits(g_100D2610.get()), floatBits(g_100D2614.get())};
}

VERIFY(0x02301D84, getFloatPair02301D84);
