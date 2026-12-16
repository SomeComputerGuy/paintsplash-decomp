#include "paintsplash.h"

static u32 popQueueHead0274F75C(u32 self, u32 limit)
{
    PAINTSPLASH_FUNC(0x0274F75C, u32, self, limit);
    if (gabi::load<u32>(self + 4u) == 0) {
        return 0;
    }
    u32 head = gabi::load<u32>(self + 0x14u);
    if (head == 0) {
        return 0;
    }
    if (gabi::load<u32>(self + 0xCu) < limit) {
        return 0;
    }
    u32 next = gabi::call<u32>(0x0274F744, self, head);
    gabi::store<u32>(self + 0x14u, next),
    gabi::store<u32>(self + 0x10u, gabi::load<u32>(self + 0x10u) + 1u);
    return head;
}

VERIFY(0x0274F75C, popQueueHead0274F75C);
