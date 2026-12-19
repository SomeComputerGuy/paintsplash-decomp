#include "paintsplash.h"
#include "g_globals.h"

struct Out02288008 {
    u8 _pad0x4[4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Out02288008, mField0x4, 4);
PAINTSPLASH_OFFSET(Out02288008, mField0x18, 0x18);

static void updateFloatFieldsFromGetters_02288008(u32 unused, Out02288008* out, u32 object)
{
    PAINTSPLASH_FUNC(0x02288008, void, unused, out, object);
    (void)unused;
    f32 first = gabi::call<f32>(0x022633DCu, object);
    gabi::Local<u32> padA;
    f32 second = gabi::call<f32>(0x0225D490u, object);
    gabi::Local<u32> padB;
    f32 third = gabi::call<f32>(0x022633E4u, object);
    gabi::Local<u32> padC;
    f32 scale = g_1002AE40.get();
    gabi::Local<u32> padD;
    f32 scaledThird = gabi::fmuls_ppc(third, scale);
    gabi::Local<u32> padE;
    f32 scaledFirst = gabi::fmuls_ppc(first, scale);
    gabi::Local<u32> padF;
    out->mField0xC = scaledThird;
    gabi::Local<u32> padG;
    f32 scaledSecond = gabi::fmuls_ppc(second, scale);
    gabi::Local<u32> padH;
    out->mField0x4 = scaledFirst;
    gabi::Local<u32> padI;
    out->mField0x8 = scaledSecond;
    gabi::Local<u32> padJ;
    f32 fourth = gabi::call<f32>(0x0226526Cu, object);
    gabi::Local<u32> padK;
    f32 fifth = gabi::call<f32>(0x02265134u, object);
    gabi::Local<u32> padL;
    f32 sum = gabi::fadds_ppc(fifth, out->mField0x8.get());
    gabi::Local<u32> padM;
    out->mField0x18 = gabi::call<f32>(0x0226527Cu, object);
    gabi::Local<u32> padN;
    out->mField0x10 = fourth;
    gabi::Local<u32> padO;
    out->mField0x14 = sum;
}

VERIFY(0x02288008, updateFloatFieldsFromGetters_02288008);
