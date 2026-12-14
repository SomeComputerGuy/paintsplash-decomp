#include "paintsplash.h"

static void loadSavedRegisters21To23_0274E948()
{
    PAINTSPLASH_FUNC(0x0274E948, void);
    Cpu* cpu = gabi::cpu;
    u32 savedAddress = cpu->r[11] - 0x2Cu;
    cpu->r[21] = gabi::load<u32>(savedAddress); cpu->r[22] = gabi::load<u32>(savedAddress + 4u); cpu->r[23] = gabi::load<u32>(savedAddress + 8u);
    gabi::call<void>(0x0274E954);
}

VERIFY(0x0274E948, loadSavedRegisters21To23_0274E948);
