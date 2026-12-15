#include "paintsplash.h"

struct Self0226F1F0 {
    u8 _pad0xF0[0xF0];
    be<u32> mField0xF0;
};

PAINTSPLASH_OFFSET(Self0226F1F0, mField0xF0, 0xF0);

static void initializeObject0226F1F0(Self0226F1F0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0226F1F0, void, self, flags);
    if (self == nullptr) {
        return;
    }
    u32 selfAddr = gabi::ea(self), existing = self->mField0xF0;
    if (existing != 0) {
        gabi::call<void>(0x02377884, existing);
        self->mField0xF0 = 0;
    }
    u32 entry = selfAddr;
    for (u32 remaining = 0x10u; remaining != 0; --remaining) {
        gabi::call<void>(0x0226E9A8, entry);
        entry += 8u;
    }
    u32 fieldAddr = selfAddr + 0xF0u;
    if (fieldAddr) {
        u32 current = gabi::load<u32>(fieldAddr);
        if (current != 0) {
            gabi::call<void>(0x02377884, current);
        }
    }
    gabi::call<void>(0x0274616C, selfAddr, 0x10u, 8u, 0x0226EA1Cu, 0u, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, selfAddr);
    }
}

VERIFY(0x0226F1F0, initializeObject0226F1F0);
