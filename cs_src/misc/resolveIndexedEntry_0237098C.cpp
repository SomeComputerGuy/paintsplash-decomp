#include "paintsplash.h"

static u32 resolveIndexedEntry_0237098C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0237098C, u32, self, arg);
    u32 result = 0u;
    if ((s32)gabi::load<u32>(self) != 0) {
        u32 inner = gabi::load<u32>(self + 4u);
        u32 off = gabi::load<u32>(inner + 0x30u);
        u32 ptr = (s32)off == 0 ? 0u : inner + 0x30u + off;
        u32 ptrRet = gabi::call<u32>(0x026A11F0, ptr, 0x1003AC68u);
        gabi::call<void>(0x0269F660, ptrRet, gabi::load<u32>(self), arg);
        s32 idx = gabi::call<s32>(0x026A59A8, gabi::load<u32>(self + 4u), gabi::load<u32>(self));
        result = (u32)idx;
        if (idx < 0) {
            u32 base = gabi::load<u32>(self + 4u);
            u32 off2 = gabi::load<u32>(base + 0x58u);
            u32 idxPtr = (s32)off2 == 0 ? 0u : base + 0x58u + off2;
            u32 entry = idxPtr + gabi::load<u32>(base + 0x20u) * 0x4Cu;
            gabi::call<void>(0x026A56E4, entry);
            return entry;
        }
    }
    u32 base = gabi::load<u32>(self + 4u);
    u32 off2 = gabi::load<u32>(base + 0x58u);
    u32 idxPtr = (s32)off2 == 0 ? 0u : base + 0x58u + off2;
    u32 entry = idxPtr + result * 0x4Cu;
    gabi::call<void>(0x026A56E4, entry);
    return entry;
}

VERIFY(0x0237098C, resolveIndexedEntry_0237098C);
