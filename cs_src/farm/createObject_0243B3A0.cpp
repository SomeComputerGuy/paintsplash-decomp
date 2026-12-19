#include "paintsplash.h"
#include "g_globals.h"

static u32 createObject0243B3A0(u32 objIn)
{
    PAINTSPLASH_FUNC(0x0243B3A0, u32, objIn);
    u32 obj = objIn;
    if (obj == 0) {
        obj = gabi::call<u32>(0x02413DACu, 0xF68u);
        if (obj == 0) {
            return 0;
        }
    }
    u32 saved2C = gabi::load<u32>(obj + 0x2Cu);
    gabi::store<u32>(obj + 0x20u, 0);
    gabi::store<u32>(obj + 0x28u, saved2C);
    gabi::store<u32>(obj + 0x8u, 0);
    f32 cval = g_100475D8.get();
    gabi::store<u32>(obj, 0x100475ECu);
    gabi::store<f32>(obj + 0x4Cu, cval);
    gabi::store<f32>(obj + 0xCu, cval);
    gabi::store<u32>(obj + 0x30u, 8);
    gabi::store<f32>(obj + 0x3Cu, cval);
    gabi::store<f32>(obj + 0x48u, cval);
    gabi::store<f32>(obj + 0x10u, cval);
    gabi::store<u32>(obj + 0x1Cu, 0);
    gabi::store<u32>(obj + 0x24u, 0xFFFFFFFFu);
    gabi::store<f32>(obj + 0x40u, cval);
    gabi::store<u32>(obj + 0x2Cu, 4);
    gabi::store<f32>(obj + 0x18u, cval);
    gabi::store<f32>(obj + 0x14u, cval);
    gabi::store<u8>(obj + 0x39u, 0);
    gabi::store<u32>(obj + 0x34u, 0);
    gabi::store<u32>(obj + 0x4u, 0);
    u32 sub = obj + 0x54u;
    if (sub == 0) {
        sub = gabi::call<u32>(0x02413DACu, 0xCu);
        if (sub != 0) {
            gabi::store<f32>(sub + 4, cval);
            gabi::store<f32>(sub, cval);
            gabi::store<f32>(sub + 8, cval);
        }
    } else {
        gabi::store<f32>(sub + 4, cval);
        gabi::store<f32>(sub, cval);
        gabi::store<f32>(sub + 8, cval);
    }
    sub = obj + 0x84u;
    if (sub == 0) {
        sub = gabi::call<u32>(0x02413DACu, 0xAC8u);
        if (sub != 0) {
            gabi::store<u32>(sub + 0xAC0u, 0);
            gabi::store<u32>(sub + 0xAC4u, 0xFFFFFFFEu);
        }
    } else {
        gabi::store<u32>(sub + 0xAC0u, 0);
        gabi::store<u32>(sub + 0xAC4u, 0xFFFFFFFEu);
    }
    sub = obj + 0xB50u;
    if (sub == 0) {
        sub = gabi::call<u32>(0x02413DACu, 0x410u);
        if (sub != 0) {
            gabi::store<u32>(sub + 0x404u, 0);
            gabi::store<u32>(sub + 0x408u, 0);
            gabi::store<u32>(sub + 0x400u, 0);
            gabi::store<u32>(sub + 0x40Cu, 0);
        }
    } else {
        gabi::store<u32>(sub + 0x404u, 0);
        gabi::store<u32>(sub + 0x408u, 0);
        gabi::store<u32>(sub + 0x400u, 0);
        gabi::store<u32>(sub + 0x40Cu, 0);
    }
    gabi::store<u32>(obj + 0xF64u, 0);
    gabi::store<u32>(obj + 0xF60u, 0);
    gabi::call<void>(0x02706084u, sub);
    return obj;
}

VERIFY(0x0243B3A0, createObject0243B3A0);
