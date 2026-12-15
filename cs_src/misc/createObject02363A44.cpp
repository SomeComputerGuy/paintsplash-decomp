#include "paintsplash.h"

static u32 createObject02363A44(u32 self, u32 value4, u32 value5, u32 value6)
{
    PAINTSPLASH_FUNC(0x02363A44, u32, self, value4, value5, value6);
    u32 obj = gabi::call<u32>(0x0236420C, gabi::load<u32>(self + 0x1004u));
    if (obj == 0) {
        return 0;
    }
    while (!gabi::store_conditional(self + 0x1014u, gabi::load_reserved(self + 0x1014u) + 1u)) {
    }
    u32 counter = gabi::load<u32>(self) + 0xCu;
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
        f32 constant = gabi::load<f32>(0x10039CB4);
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
    if (gabi::load<u8>(self + 0x1024u) != 0) {
        return obj;
    }
    return 0;
}

VERIFY(0x02363A44, createObject02363A44);
