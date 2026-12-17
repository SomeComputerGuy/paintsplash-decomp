#include "paintsplash.h"

static void func_0242D958()
{
    PAINTSPLASH_FUNC(0x0242D958, void);
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;

    temp_f12 = gabi::load<f32>(0x10046680u); temp_f13 = gabi::load<f32>(0x10046764u);
    gabi::store<f32>(0x10130FF8u, temp_f12); gabi::store<f32>(0x10130FECu, temp_f13); gabi::store<f32>(0x10130FF0u, temp_f12); gabi::store<f32>(0x10130FE0u, temp_f13);
    gabi::store<f32>(0x10130FE4u, gabi::load<f32>(0x10046768u));
    temp_f12_2 = gabi::load<f32>(0x10046770u);
    gabi::store<f32>(0x10131000u, temp_f12_2);
    gabi::store<f32>(0x10130FDCu, gabi::load<f32>(0x10046760u));
    gabi::store<f32>(0x10130FFCu, temp_f12_2);
    gabi::store<f32>(0x10130FE8u, gabi::load<f32>(0x1004676Cu));
    gabi::store<f32>(0x10130FF4u, temp_f13);
}

VERIFY(0x0242D958, func_0242D958);
