#include "paintsplash.h"
#include "Class_022732FC.h"
#include "g_globals.h"

struct Peer02286D1C {
    u8 _opaque;
};

static void func_02286D1C(Class_022732FC* self, u32 argVal, Peer02286D1C* peer)
{
    PAINTSPLASH_FUNC(0x02286D1C, void, self, argVal, peer);
    u32 tableObj = (self->field_0x0 = argVal, g_100B497C.get());
    u32 lookupRes = gabi::call<u32>(0x02286D0C, tableObj, argVal);
    self->field_0x54 = lookupRes;
    if (peer == nullptr) return;
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(lookupRes) + 0xCu), lookupRes, self, peer);
    f32 v358 = gabi::call<f32>(0x022633DC, peer);
    f32 v35C = gabi::call<f32>(0x0225D490, peer);
    f32 v360 = gabi::call<f32>(0x022633E4, peer);
    f32 sq = (v360, gabi::fmuls_ppc(v35C, v35C));
    f32 acc = gabi::fmadds(v358, v358, sq);
    f32 sum2 = gabi::fmadds(v360, v360, acc);
    f32 sqrtRes = gabi::call<f32>(0x0274C924, sum2);
    f32 const0 = (sqrtRes, *gabi::at<be<f32>>(0x1002AE40));
    f32 scaled = (const0, gabi::fmadds(sqrtRes, const0, *gabi::at<be<f32>>(0x1002AE44)));
    f32 v288 = (self->field_0x50 = scaled, gabi::call<f32>(0x0226526C, peer));
    f32 v28C = gabi::call<f32>(0x02265134, peer);
    f32 v35Cb = gabi::call<f32>(0x0225D490, peer);
    f32 v290 = gabi::call<f32>(0x0226527C, peer);
    f32 mix = (v290, gabi::fmadds(v35Cb, const0, v28C));
    (self->field_0x44 = v288, self->field_0x4C = v290, self->field_0x48 = mix, 0u);
}

VERIFY(0x02286D1C, func_02286D1C);
