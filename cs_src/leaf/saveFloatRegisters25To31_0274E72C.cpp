#include "paintsplash.h"

static void saveFloatRegisters25To31_0274E72C()
{
    PAINTSPLASH_FUNC(0x0274E72C, void);
    Cpu* cpu = gabi::cpu;
    u32 savedAddress = cpu->r[11] - 0x70u;
    for (u32 reg = 25; reg <= 27; reg++) {
        gabi::store<f64>(savedAddress + (reg - 25) * 16u, cpu->f[reg].ps0);
        double first = cpu->f[reg].ps0;
        cpu->f[reg].ps0 = cpu->f[reg].ps1;
        cpu->f[reg].ps1 = first;
        gabi::store<f32>(savedAddress + (reg - 25) * 16u + 8u, (f32)cpu->f[reg].ps0);
    }
    gabi::call<void>(0x0274E750u);
}

VERIFY(0x0274E72C, saveFloatRegisters25To31_0274E72C);
