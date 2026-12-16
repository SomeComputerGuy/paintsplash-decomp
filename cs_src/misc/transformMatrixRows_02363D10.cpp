#include "paintsplash.h"

struct Header02363D10 {
    u32 matBase;
    u32 dst;
    s32 count;
};

static u32 transformMatrixRows_02363D10(u32 self)
{
    PAINTSPLASH_FUNC(0x02363D10, u32, self);
    Header02363D10 hdr{gabi::load<u32>(self + 0x1020u) + 0xA0u, gabi::load<u32>(self + 0x1018u), (s32)gabi::load<u32>(self + 0x1014u)};
    if (hdr.count > 0) {
        for (s32 i = 0; i < hdr.count; i++) {
            f32 a = gabi::load<f32>(hdr.dst + 0x10u), m24 = gabi::load<f32>(hdr.matBase + 0x24u), m20 = gabi::load<f32>(hdr.matBase + 0x20u);
            f32 t = gabi::fmuls_ppc(m24, a), b = gabi::load<f32>(hdr.dst + 0xCu), cval = gabi::load<f32>(hdr.dst + 0x14u), s = gabi::fmadds(m20, b, t);
            f32 m28 = gabi::load<f32>(hdr.matBase + 0x28u), u = gabi::fmadds(m28, cval, s), m2c = gabi::load<f32>(hdr.matBase + 0x2Cu);
            gabi::store<f32>(hdr.dst + 0x18u, gabi::fadds_ppc(u, m2c));
            hdr.dst += 0x78u;
        }
    }
    gabi::store<u32>(0x1012B304u, self);
    if (hdr.count > 0) {
        for (s32 i = 0; i < hdr.count; i++) gabi::store<u16>(gabi::load<u32>(self + 0x101Cu) + (u32)i * 2u, (u16)i);
    }
    gabi::call<void>(0x0274A510, gabi::load<u32>(self + 0x101Cu), (u32)hdr.count, 2u, 0x2363F9Cu);
    gabi::store<u32>(self + 0x100Cu, 0xFFFFFFFFu);
    gabi::store<u32>(self + 0x1010u, 0u);
    return gabi::call<u32>(0x02363BA8, self, 6u);
}

VERIFY(0x02363D10, transformMatrixRows_02363D10);
