#include "paintsplash.h"

static void f_026D68C8(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026D68C8, void, self, arg);
    u32 headSlot = self + 4u;
    u32 node = gabi::load<u32>(headSlot);
    if (node == headSlot) {
        return;
    }
    for (;;) {
        u32 prev = node;
        node = gabi::load<u32>(node);
        gabi::call<void>(0x026F703C, prev - 0x280u, arg);
        if (node == headSlot) {
            break;
        }
    }
}

VERIFY(0x026D68C8, f_026D68C8);
