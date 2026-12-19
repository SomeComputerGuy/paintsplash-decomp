#include "paintsplash.h"
#include "g_globals.h"

struct Object02359864 {
    u8 _pad0x2858[0x2858];
};

PAINTSPLASH_SIZE(Object02359864, 0x2858);

static Object02359864* constructObject02359864(Object02359864* self)
{
    PAINTSPLASH_FUNC(0x02359864, Object02359864*, self);
    if (self == nullptr) {
        self = gabi::at<Object02359864>(gabi::call<u32>(0x02413DACu, 0x2858u));
        if (self == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02745FECu, self, 0x14u, 0x30u, 0x02359604u);
    gabi::call<void>(0x02745FECu, gabi::at<u8>(gabi::ea(self) + 0x3C0u), 0x50u, 0x70u, 0x02359700u);
    f32 constA = g_10039614.get();
    f32 constB = g_10039618.get();
    u32 base = gabi::ea(self);
    auto initBlock = [&](u32 off) {
        u32 target = base + off;
        if (target == 0u) {
            target = gabi::call<u32>(0x02413DACu, 0x10u);
            if (target == 0u)
                return;
        }
        gabi::store<f32>(target + 4u, constA);
        gabi::store<f32>(target + 8u, constA);
        gabi::store<f32>(target + 0u, constA);
        gabi::store<f32>(target + 0xCu, constB);
    };
    static const u32 initOffs[] = {0x26C0u, 0x26D0u, 0x2730u, 0x2770u};
    for (u32 off : initOffs)
        initBlock(off);
    gabi::store<f32>(base + 0x000026C0u, constA);
    gabi::store<f32>(base + 0x000026E4u, constA);
    gabi::store<u32>(base + 0x000026ECu, 0u);
    gabi::store<f32>(base + 0x00002704u, constA);
    gabi::store<f32>(base + 0x00002738u, constA);
    gabi::store<f32>(base + 0x00002760u, constB);
    gabi::store<f32>(base + 0x000026E0u, constA);
    gabi::store<f32>(base + 0x0000273Cu, constB);
    gabi::store<f32>(base + 0x00002734u, constA);
    gabi::store<f32>(base + 0x00002718u, constA);
    gabi::store<f32>(base + 0x000026DCu, constB);
    gabi::store<f32>(base + 0x00002708u, constA);
    gabi::store<f32>(base + 0x00002730u, constA);
    gabi::store<f32>(base + 0x0000275Cu, constB);
    gabi::store<f32>(base + 0x000026D8u, constA);
    gabi::store<f32>(base + 0x00002700u, constA);
    gabi::store<f32>(base + 0x000026C8u, constA);
    f32 const1003961C = g_1003961C.get();
    gabi::store<f32>(base + 0x00002748u, constA);
    gabi::store<f32>(base + 0x00002758u, const1003961C);
    gabi::store<f32>(base + 0x0000276Cu, constB);
    gabi::store<f32>(base + 0x0000274Cu, constA);
    gabi::store<f32>(base + 0x0000271Cu, constA);
    gabi::store<f32>(base + 0x00002740u, constA);
    gabi::store<f32>(base + 0x00002764u, constB);
    gabi::store<f32>(base + 0x00002744u, constA);
    gabi::store<f32>(base + 0x000026C4u, constA);
    gabi::store<f32>(base + 0x00002714u, constA);
    gabi::store<f32>(base + 0x000026F4u, constA);
    gabi::store<f32>(base + 0x00002710u, constA);
    gabi::store<f32>(base + 0x000026CCu, constB);
    gabi::store<f32>(base + 0x000027A4u, constA);
    f32 const10039620 = g_10039620.get();
    f32 const10039628 = g_10039628.get();
    f32 const1003962C = g_1003962C.get();
    gabi::store<f32>(base + 0x000026E8u, constA);
    gabi::store<f32>(base + 0x000027A8u, const1003962C);
    gabi::store<f32>(base + 0x000027ACu, const1003962C);
    gabi::store<f32>(base + 0x0000272Cu, constB);
    gabi::store<f32>(base + 0x000027B4u, constB);
    gabi::store<f32>(base + 0x000026D4u, constA);
    gabi::store<f32>(base + 0x0000270Cu, constA);
    gabi::store<f32>(base + 0x00002728u, constA);
    gabi::store<f32>(base + 0x00002750u, constA);
    gabi::store<f32>(base + 0x000027B8u, constA);
    f32 const10039630 = g_10039630.get();
    gabi::store<f32>(base + 0x00002780u, const10039620);
    f32 const10039624 = g_10039624.get();
    gabi::store<f32>(base + 0x00002768u, constB);
    gabi::store<f32>(base + 0x00002784u, const10039624);
    gabi::store<f32>(base + 0x00002770u, constB);
    gabi::store<f32>(base + 0x00002724u, constA);
    gabi::store<f32>(base + 0x0000277Cu, constB);
    gabi::store<f32>(base + 0x000027A0u, constA);
    gabi::store<f32>(base + 0x00002754u, constA);
    gabi::store<f32>(base + 0x000026F8u, constA);
    gabi::store<f32>(base + 0x0000279Cu, const10039628);
    gabi::store<f32>(base + 0x00002720u, constA);
    gabi::store<f32>(base + 0x00002814u, const10039628);
    f32 const10039634 = g_10039634.get();
    gabi::store<f32>(base + 0x000027E4u, constB);
    gabi::store<u32>(base + 0x0000278Cu, 1u);
    gabi::store<u32>(base + 0x00002790u, 1u);
    gabi::store<u32>(base + 0x00002788u, 1u);
    gabi::store<f32>(base + 0x000027E8u, constA);
    f32 const10039638 = g_10039638.get();
    gabi::store<f32>(base + 0x00002800u, constB);
    gabi::store<f32>(base + 0x000027FCu, const10039638);
    gabi::store<f32>(base + 0x00002794u, constB);
    gabi::store<f32>(base + 0x000027C4u, const10039634);
    gabi::store<f32>(base + 0x00002798u, constB);
    gabi::store<f32>(base + 0x000027CCu, constB);
    gabi::store<f32>(base + 0x00002778u, constB);
    f32 const1003963C = g_1003963C.get();
    f32 const10039640 = g_10039640.get();
    gabi::store<f32>(base + 0x00002820u, const1003963C);
    gabi::store<f32>(base + 0x00002808u, constB);
    gabi::store<f32>(base + 0x00002818u, const10039630);
    f32 const10039648 = g_10039648.get();
    gabi::store<f32>(base + 0x00002828u, const10039640);
    gabi::store<f32>(base + 0x00002810u, constB);
    gabi::store<f32>(base + 0x00002824u, const10039640);
    gabi::store<f32>(base + 0x00002804u, constA);
    gabi::store<f32>(base + 0x0000280Cu, constA);
    gabi::store<f32>(base + 0x000027DCu, constB);
    gabi::store<f32>(base + 0x000027C0u, const10039634);
    gabi::store<f32>(base + 0x000027D4u, constB);
    gabi::store<f32>(base + 0x000027E0u, constA);
    gabi::store<f32>(base + 0x000027B0u, const10039630);
    f32 const10039644 = g_10039644.get();
    gabi::store<f32>(base + 0x00002830u, const10039648);
    f32 const1003964C = g_1003964C.get();
    gabi::store<f32>(base + 0x0000282Cu, const10039644);
    gabi::store<f32>(base + 0x00002834u, const1003964C);
    gabi::store<f32>(base + 0x00002844u, constB);
    gabi::store<f32>(base + 0x00002838u, constB);
    gabi::store<f32>(base + 0x0000283Cu, constB);
    gabi::store<f32>(base + 0x00002848u, constA);
    gabi::store<f32>(base + 0x000027C8u, constB);
    gabi::store<f32>(base + 0x00002840u, const10039634);
    gabi::store<f32>(base + 0x000026F0u, constA);
    gabi::store<f32>(base + 0x0000281Cu, constB);
    gabi::store<f32>(base + 0x00002774u, constB);
    gabi::store<f32>(base + 0x000027F4u, constA);
    gabi::store<f32>(base + 0x000027D8u, constA);
    gabi::store<f32>(base + 0x00002850u, constA);
    gabi::store<f32>(base + 0x000027BCu, constB);
    gabi::store<f32>(base + 0x000027F0u, constB);
    gabi::store<f32>(base + 0x000027D0u, constA);
    gabi::store<f32>(base + 0x000027F8u, constB);
    gabi::store<f32>(base + 0x000026D0u, constA);
    gabi::store<f32>(base + 0x000027ECu, constA);
    gabi::store<u32>(base + 0x0000284Cu, 0u);
    gabi::store<f32>(base + 0x00002854u, const10039634);
    return self;
}

VERIFY(0x02359864, constructObject02359864);
