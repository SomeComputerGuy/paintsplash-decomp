#include "paintsplash.h"
#include "Class_02363A44.h"
#include "g_globals.h"

static u32 createObject02363A44(Class_02363A44* self, u32 value4, u32 value5, u32 value6)
{
    PAINTSPLASH_FUNC(0x02363A44, u32, self, value4, value5, value6);
    u32 obj = gabi::call<u32>(0x0236420C, self->field_0x1004.get());
    if (obj == 0) {
        return 0;
    }
    while (!gabi::store_conditional(gabi::ea(self) + 0x1014u, gabi::load_reserved(gabi::ea(self) + 0x1014u) + 1u)) {
    }
    u32 counter = self->field_0x0.get() + 0xCu;
    while (!gabi::store_conditional(counter, gabi::load_reserved(counter) + 1u)) {
    }
    gabi::store<u32>(obj + 0x1Cu, 0);
    gabi::store<u8>(obj + 1u, 0);
    gabi::store<u8>(obj + 8u, 0);
    gabi::store<u8>(obj, 0);
    if (value5 != 0) {
        gabi::store<u32>(obj + 0xCu, gabi::load<u32>(value5));
        gabi::store<u32>(obj + 0x10u, gabi::load<u32>(value5 + 4u));
        gabi::store<u32>(obj + 0x14u, gabi::load<u32>(value5 + 8u));
    } else {
        f32 constant = g_10039CB4.get();
        gabi::store<f32>(obj + 0x14u, constant);
        gabi::store<f32>(obj + 0x10u, constant);
        gabi::store<f32>(obj + 0xCu, constant);
    }
    for (u32 i = 0; i < 3u; i++) {
        gabi::store<u32>(obj + 0x54u + i * 12u, gabi::load<u32>(value4 + i * 12u));
        gabi::store<u32>(obj + 0x58u + i * 12u, gabi::load<u32>(value4 + i * 12u + 4u));
        gabi::store<u32>(obj + 0x5Cu + i * 12u, gabi::load<u32>(value4 + i * 12u + 8u));
    }
    gabi::store<u32>(obj + 0x20u, 0);
    gabi::store<u32>(obj + 0x2Cu, 0x10039CB8u);
    if (value6 != 0) {
        gabi::store<u32>(value6, obj);
    }
    if (self->field_0x1024.get() != 0) {
        return obj;
    }
    return 0;
}

VERIFY(0x02363A44, createObject02363A44);
