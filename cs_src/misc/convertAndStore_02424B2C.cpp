#include "paintsplash.h"
#include "Class_02424B2C.h"
#include "g_globals.h"

struct Magic02424B2C {
    u8 _data[8];
};

static void convertAndStore_02424B2C(Class_02424B2C* self, u32 bits, f32 value)
{
    PAINTSPLASH_FUNC(0x02424B2C, void, self, bits, value);
    gabi::Local<Magic02424B2C> magic;
    u32 converted = (u32)gabi::ftoi(value);
    gabi::store<u32>(gabi::ea(magic.get()), converted), gabi::store<u32>(gabi::ea(magic.get()) + 4, bits ^ 0x80000000), gabi::store<u32>(gabi::ea(magic.get()), 0x43300000);
    f32 convertedFloat = (f32)gabi::fsub_ppc(gabi::load<f64>(gabi::ea(magic.get())), g_100464E0.get());
    self->field_0x4C = g_100464D4.get(), self->field_0x54 = self->field_0x5C, self->field_0x58 = converted, self->field_0x60 = 0, self->field_0x50 = convertedFloat;
}

VERIFY(0x02424B2C, convertAndStore_02424B2C);
