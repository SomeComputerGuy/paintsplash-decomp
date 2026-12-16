#include "paintsplash.h"

static u32 getSingletonObject_026DBD48()
{
    PAINTSPLASH_FUNC(0x026DBD48, u32);
    if (gabi::load<u32>(0x101749ACu) == 0u) {
        gabi::store<u32>(0x101749ACu, 1u);
        gabi::call<void>(0x026DBC78, 0x101697DCu);
    }
    return 0x101697DCu;
}

VERIFY(0x026DBD48, getSingletonObject_026DBD48);
