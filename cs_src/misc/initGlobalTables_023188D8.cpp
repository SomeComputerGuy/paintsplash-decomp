#include "paintsplash.h"

static u32 initGlobalTables_023188D8(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023188D8, u32, arg3, arg4);
    gabi::store<f32>(0x10129CE4u, gabi::load<f32>(0x10036F64u));
    gabi::call<void>(0x02211448, 0x10129CE8u, 0x10036F98u, 2u, 0x100B5094u);
    gabi::call<void>(0x02211448, 0x10129E2Cu, 0x10036F7Cu, 2u, 0x100B509Cu);
    u32 result = gabi::call<u32>(0x02211448, 0x10129F70u, 0x10036F8Cu, 1u, 0x100B50A8u);
    f32 repeated = gabi::load<f32>(0x10036EC4u + (result & 0u));
    f32 last = gabi::load<f32>(0x10036ED4u + (gabi::f32_bits(repeated) & 0u));
    gabi::store<f32>(0x100B50C8u + 0x40u, last);
    for (u32 i = 0; i < 8; i++) {
        gabi::store<f32>(0x100B50C8u + 8u * i, repeated);
    }
    return result;
}

VERIFY(0x023188D8, initGlobalTables_023188D8);
