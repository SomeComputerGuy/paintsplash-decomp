#include "paintsplash.h"
#include "g_globals.h"

static u32 initSamplerObject023B89C0(u32 self, u32 argument0, u32 argument1)
{
    PAINTSPLASH_FUNC(0x023B89C0, u32, self, argument0, argument1);
    u32 selfAddr = self;
    if (selfAddr == 0u) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x44u);
        if (selfAddr == 0u) return 0u;
    }
    gabi::call<void>(0x0237776C, selfAddr, argument0);
    gabi::store<u32>(selfAddr + 0x10u, argument1);
    gabi::store<u32>(selfAddr + 0x24u, 0x1003F830u);
    f32 value = g_1003F808.get();
    gabi::store<u8>(selfAddr + 0x28u, 1u);
    gabi::store<f32>(selfAddr + 0x30u, value);
    gabi::store<f32>(selfAddr + 0x2Cu, value);
    gabi::store<u32>(selfAddr + 0x34u, gabi::call<u32>(0x023B879C, 0u, 0x1003F80Cu, 0x1003F810u));
    gabi::call<void>(0xC0004F38u, selfAddr + 0x38u, 2u, 1u);
    return selfAddr;
}

VERIFY(0x023B89C0, initSamplerObject023B89C0);
