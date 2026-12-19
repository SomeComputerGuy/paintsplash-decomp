#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0242D958()
{
    PAINTSPLASH_FUNC(0x0242D958, void);
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;

    temp_f12 = g_10046680.get(); temp_f13 = g_10046764.get();
    gabi::store<f32>(0x10130FF8u, temp_f12); gabi::store<f32>(0x10130FECu, temp_f13); gabi::store<f32>(0x10130FF0u, temp_f12); gabi::store<f32>(0x10130FE0u, temp_f13);
    gabi::store<f32>(0x10130FE4u, g_10046768.get());
    temp_f12_2 = g_10046770.get();
    gabi::store<f32>(0x10131000u, temp_f12_2);
    gabi::store<f32>(0x10130FDCu, g_10046760.get());
    gabi::store<f32>(0x10130FFCu, temp_f12_2);
    gabi::store<f32>(0x10130FE8u, g_1004676C.get());
    gabi::store<f32>(0x10130FF4u, temp_f13);
}

VERIFY(0x0242D958, func_0242D958);
