#include "paintsplash.h"

static void restoreSavedWords_0274E8A8()
{
    PAINTSPLASH_FUNC(0x0274E8A8, void);
    Cpu* cpu = gabi::cpu;
    u32 base = cpu->r[11];
    for (u32 i = 0; i < 6; i++) {
        cpu->r[23 + i] = gabi::load<u32>(base - 0x10u - (5u - i) * 4u);
    }
    gabi::call<void>(0x0274E8C0);
}

VERIFY(0x0274E8A8, restoreSavedWords_0274E8A8);
