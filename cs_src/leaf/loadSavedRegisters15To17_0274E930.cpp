#include "paintsplash.h"

static void loadSavedRegisters15To17_0274E930()
{
    PAINTSPLASH_FUNC(0x0274E930, void);
    Cpu* cpu = gabi::cpu;
    u32 savedAddress = cpu->r[11] - 0x44u;
    cpu->r[15] = gabi::load<u32>(savedAddress); cpu->r[16] = gabi::load<u32>(savedAddress + 4u); cpu->r[17] = gabi::load<u32>(savedAddress + 8u);
    gabi::call<void>(0x0274E93C);
}

VERIFY(0x0274E930, loadSavedRegisters15To17_0274E930);
