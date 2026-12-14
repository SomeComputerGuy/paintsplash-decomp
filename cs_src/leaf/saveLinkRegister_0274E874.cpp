#include "paintsplash.h"

static void saveLinkRegister_0274E874()
{
    PAINTSPLASH_FUNC(0x0274E874, void);
    Cpu* cpu = gabi::cpu;
    u32& savedRegister = cpu->r[31]; cpu->r[11] -= 4u;
    gabi::store<u32>(cpu->r[11], savedRegister), savedRegister = cpu->lr;
}

VERIFY(0x0274E874, saveLinkRegister_0274E874);
