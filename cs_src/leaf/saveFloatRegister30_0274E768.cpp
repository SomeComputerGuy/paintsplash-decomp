#include "paintsplash.h"

static void saveFloatRegister30_0274E768()
{
    PAINTSPLASH_FUNC(0x0274E768, void);
    Cpu* cpu = gabi::cpu;
    u32 savedAddress = cpu->r[11] - 0x20u;
    gabi::store<f64>(savedAddress, cpu->f[30].ps0); double first = cpu->f[30].ps0;
    cpu->f[30].ps0 = cpu->f[30].ps1;
    cpu->f[30].ps1 = first; gabi::store<f32>(savedAddress + 8u, (f32)cpu->f[30].ps0);
    gabi::call<void>(0x0274E774);
}

VERIFY(0x0274E768, saveFloatRegister30_0274E768);
