#include "paintsplash.h"
#include "Class_02121484.h"
#include "g_globals.h"

static f64 unsignedToDouble02121484(u32 value)
{
    u64 bits = (0x43300000ull << 32) | (value ^ 0x80000000u);
    f64 result;
    memcpy(&result, &bits, 8);
    return result;
}

static void sendConverted02121484(Class_02121484* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02121484, void, self, first, second, third);
    gabi::call<void>(0x021227B4, self);
    self->field_0x12B8 = first;
    if (gabi::load<u8>(self->field_0x18.get() + 0x131Du) == 0) {
        return;
    }
    f64 bias = g_100166A8.get();
    gabi::call<void>(0x0217C2B4, gabi::load<u32>(g_100B5F44.get() + 0x34u), (f32)gabi::fsub_ppc(unsignedToDouble02121484(second), bias), (f32)gabi::fsub_ppc(unsignedToDouble02121484(first), bias), (f32)gabi::fsub_ppc(unsignedToDouble02121484(third), bias));
}

VERIFY(0x02121484, sendConverted02121484);
