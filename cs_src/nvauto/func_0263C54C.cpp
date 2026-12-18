#include "paintsplash.h"

static void func_0263C54C()
{
    PAINTSPLASH_FUNC(0x0263C54C, void);
    gabi::store<u32>(0x10166A38u, gabi::load<u32>(0x10093074u));
    gabi::store<u32>(0x10166A50u, gabi::load<u32>(0x100930CCu));
    gabi::store<u32>(0x10166A54u, gabi::load<u32>(0x100930D0u));
    gabi::store<u32>(0x10166A58u, gabi::load<u32>(0x100930C8u));
    gabi::store<u32>(0x10166A2Cu, gabi::load<u32>(0x10093074u));
    gabi::store<u32>(0x10166A44u, gabi::load<u32>(0x100930C0u));
    gabi::store<u32>(0x10166A48u, gabi::load<u32>(0x100930C4u));
    gabi::store<u32>(0x10166A3Cu, gabi::load<u32>(0x100930B0u));
    gabi::store<u32>(0x10166A40u, gabi::load<u32>(0x100930BCu));
    gabi::store<u32>(0x10166A30u, gabi::load<u32>(0x100930B0u));
    gabi::store<u32>(0x10166A34u, gabi::load<u32>(0x100930B8u));
    gabi::store<u32>(0x10166A20u, gabi::load<u32>(0x10093074u));
    gabi::store<u32>(0x10166A24u, gabi::load<u32>(0x100930B0u));
    gabi::store<u32>(0x10166A28u, gabi::load<u32>(0x100930B4u));
    gabi::store<u32>(0x10166A4Cu, gabi::load<u32>(0x100930C8u));
    return;
}

VERIFY(0x0263C54C, func_0263C54C);
