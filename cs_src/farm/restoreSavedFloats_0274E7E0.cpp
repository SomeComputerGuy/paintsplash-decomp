#include "paintsplash.h"

static void restoreSavedFloats_0274E7E0()
{
    PAINTSPLASH_FUNC(0x0274E7E0, void);
    Cpu* cpu = gabi::cpu;
    u32 base = cpu->r[11];
    for (u32 i = 0; i < 3; i++) {
        u32 off = 0x48u + (2u - i) * 0x10u;
        cpu->f[25 + i].ps0 = cpu->f[25 + i].ps1 = gabi::fpr_from_f32(gabi::load<f32>(base - off));
        cpu->f[25 + i].ps0 = gabi::load<f64>(base - off - 8u);
    }
    gabi::call<void>(0x0274E7F8);
}

VERIFY(0x0274E7E0, restoreSavedFloats_0274E7E0);
