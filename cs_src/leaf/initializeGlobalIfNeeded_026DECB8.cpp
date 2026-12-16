#include "paintsplash.h"

static void initializeGlobalIfNeeded_026DECB8(u32 self)
{
    PAINTSPLASH_FUNC(0x026DECB8, void, self);
    gabi::FrameLocal<u32> bufferLocal(8);
    gabi::call<void>(0x026DAEA0u, 0u);
    if (gabi::load<u32>(0x100D2600u) == 0) {
        gabi::store<u32>(0x100D2600u, 1u);
        gabi::call<void>(0x026DABF0u, 0x100D1D10u);
        gabi::call<void>(0x0274626Cu, 0x100CE4ECu);
    }
    gabi::call<void>(0x026DEC08u, 0x100D1D10u, self);
    gabi::call<void>(0x026DEC64u, self + 0xCu);
    u32 baseOffset = 0xC62Cu;
    while (gabi::call<u32>(0x0274F694u, self + baseOffset, bufferLocal.a, 0u) != 0) {
    }
    while (gabi::call<u32>(0x0274F694u, self + baseOffset + 0x3Cu, bufferLocal.a, 0u) != 0) {
    }
    while (gabi::call<u32>(0x0274F694u, self + baseOffset + 0x78u, bufferLocal.a, 0u) != 0) {
    }
}

VERIFY(0x026DECB8, initializeGlobalIfNeeded_026DECB8);
