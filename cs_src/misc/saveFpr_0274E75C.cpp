#include "paintsplash.h"

static void saveFpr_0274E75C()
{
    PAINTSPLASH_FUNC(0x0274E75C, void);
    Cpu* c = gabi::cpu;
    gabi::store<f64>(c->r[11] - 0x30, c->f[29].ps0);
    std::swap(c->f[29].ps0, c->f[29].ps1);
    gabi::store<f32>(c->r[11] - 0x28, gabi::f32_from_fpr(c->f[29].ps0));
    gabi::call<void>(0x0274E768);
}

VERIFY(0x0274E75C, saveFpr_0274E75C);
