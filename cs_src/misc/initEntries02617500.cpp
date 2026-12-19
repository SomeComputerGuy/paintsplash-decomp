#include "paintsplash.h"
#include "g_globals.h"

struct Self02617500 {
    u8 _opaque;
};

static void initEntries02617500(Self02617500* self)
{
    PAINTSPLASH_FUNC(0x02617500, void, self);
    u32 base = gabi::ea(self);
    f32 value = gabi::load<f32>(0x10090438u + (base & 0u));
    for (u32 i = 0; i < 99; i++) {
        u32 p = base + i * 0x34u;
        gabi::store<f32>(p + 0x10u, value);
        gabi::store<u32>(p + 0x28u, 0xFFFFFFFFu);
        gabi::store<f32>(p + 0x38u, value);
        gabi::store<u8>(p + 0x30u, (u8)0u);
        gabi::store<f32>(p + 0x20u, value);
        gabi::store<f32>(p + 0x0Cu, value);
        gabi::store<f32>(p + 0x1Cu, value);
        gabi::store<u8>(p + 0x31u, (u8)0u);
        gabi::store<u8>(p + 0x32u, (u8)0u);
        gabi::store<f32>(p + 0x24u, value);
        gabi::store<f32>(p + 0x14u, value);
        gabi::store<f32>(p + 0x18u, value);
        gabi::store<u32>(p + 0x2Cu, 0u);
    }
    gabi::store<u32>(base + 0x1424u, 0xFFFFFFFFu);
    gabi::store<u32>(base + 0x1428u, 0u);
    gabi::call<void>(0x026174F8, self, 0u);
    u32 w146C = gabi::load<u32>(base + 0x146Cu);
    gabi::store<u8>(base + 0x144Du, (u8)0u);
    gabi::store<u8>(base + 0x144Cu, (u8)0u);
    gabi::store<u8>(base + 0x144Eu, (u8)0u);
    gabi::store<u32>(base + 0x143Cu, 0xFFFFFFFFu);
    gabi::store<u8>(base + 0x1465u, (u8)0u);
    gabi::store<u32>(base + 0x1468u, 0xFFFFFFFFu);
    gabi::store<f32>(base + 0x1444u, value);
    gabi::store<u32>(base + 0x1434u, 0u);
    gabi::store<u32>(base + 0x1440u, 0u);
    gabi::store<u32>(base + 0x1438u, 0xFFFFFFFFu);
    u32 w1470 = gabi::load<u32>(base + 0x1470u);
    gabi::store<u8>(base + 0x144Fu, (u8)0u);
    u32 g = g_100B5F28.get();
    if (w146C != 0) {
        u32 w8 = gabi::load<u32>(w146C + 8u);
        if (w8 == w1470) gabi::call<void>(0x02230048, g, w146C);
    }
    gabi::store<u8>(base + 4u, (u8)0u);
    gabi::store<u32>(base + 0x1474u, 0u);
}

VERIFY(0x02617500, initEntries02617500);
