#include "paintsplash.h"

static void saveFloatRegister28_0274E750()
{
    PAINTSPLASH_FUNC(0x0274E750, void);
    Cpu* cpu = gabi::cpu;
    u32 savedAddress = cpu->r[11] - 0x40u;
    gabi::store<f64>(savedAddress, cpu->f[28].ps0);
    double first = cpu->f[28].ps0;
    cpu->f[28].ps0 = cpu->f[28].ps1;
    cpu->f[28].ps1 = first;
    gabi::store<f32>(savedAddress + 8u, (f32)cpu->f[28].ps0);
    gabi::call<void>(0x0274E75C);
}

VERIFY(0x0274E750, saveFloatRegister28_0274E750);
