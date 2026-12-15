#include "paintsplash.h"

static void initializeStaticRecord_02705E5C()
{
    PAINTSPLASH_FUNC(0x02705E5C, void);
    u32 record = 0x1018CC18u;
    gabi::store<u32>(record + 0x00u, 0x100AD9ACu);
    gabi::store<u32>(record + 0x04u, 0u);
    gabi::store<u32>(record + 0x08u, 0u);
    gabi::store<u32>(record + 0x0Cu, 0u);
    gabi::store<u32>(record + 0x10u, 0x100B2CF0u);
    gabi::store<u32>(record + 0x14u, 0u);
    gabi::store<u32>(record + 0x18u, 0u);
    gabi::store<u32>(record + 0x1Cu, 0u);
    gabi::store<u32>(record + 0x24u, 0u);
    gabi::store<u32>(record + 0x28u, 0u);
    gabi::call<void>(0x0274626C, 0x100CE7C0u);
}

VERIFY(0x02705E5C, initializeStaticRecord_02705E5C);
