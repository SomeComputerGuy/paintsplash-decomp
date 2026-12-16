#include "paintsplash.h"

static u32 scanChannels026E1EE4(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x026E1EE4, u32, selfAddr);
    u32 token = gabi::call<u32>(0x026E114Cu, selfAddr + 0xCu);
    if (token == 0) {
        return token;
    }
    u32 base = selfAddr + 0xC624u;
    if (gabi::load<u32>(selfAddr + 0xD720u) == 0) {
        return 0;
    }
    for (u32 index = 0;; index += 1) {
        u32 entry = base + 0x3BCu + index * 0xD4u;
        bool matches = gabi::call<u32>(0x0274F41Cu, entry + 0x68u) != 0 &&
                       gabi::call<u32>(0x0274F41Cu, entry + 0x8Cu) != 0 &&
                       gabi::call<u32>(0x0274F41Cu, entry + 0xB0u) != 0;
        if (!matches) {
            u32 limit = gabi::load<u32>(base + 0x10FCu);
            if (index + 1 < limit) {
                continue;
            }
            return 0;
        }
        gabi::call<void>(0xC0004738, entry + 0x68u);
        gabi::call<void>(0xC0004738, entry + 0x8Cu);
        gabi::call<void>(0xC0004738, entry + 0xB0u);
        if (entry == 0) {
            return 0;
        }
        gabi::call<void>(0xC00043F0, gabi::load<u32>(entry + 8), 0x1F80u);
        gabi::store<u32>(entry, 0);
        f32 value = gabi::load<f32>(base + 4);
        gabi::call<void>(0x026E1E10u, selfAddr + 0xCu, entry, gabi::load<u32>(base), value);
        gabi::call<void>(0x0274F630u, base + 8, entry, 1u);
        gabi::call<void>(0x0274F630u, base + 0x44u, entry, 1u);
        gabi::call<void>(0x0274F630u, base + 0x80u, entry, 1u);
        return token;
    }
}

VERIFY(0x026E1EE4, scanChannels026E1EE4);
