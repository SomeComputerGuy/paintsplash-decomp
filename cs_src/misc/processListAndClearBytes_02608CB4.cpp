#include "paintsplash.h"

static void processListAndClearBytes_02608CB4(u32 self)
{
    PAINTSPLASH_FUNC(0x02608CB4, void, self);
    u32 fieldAddress = self + 4u; u32 node = gabi::load<u32>(fieldAddress);
    while (node != fieldAddress) {
        u32 current = node; u32 next = gabi::call<u32>(0x0269660C, self, current); node = next;
        if (current != 0) {
            u32 fn = gabi::load<u32>(gabi::load<u32>(current + 8u) + 0xCu);
            gabi::call_ptr<void>(fn, current, 3u);
        }
    }
    gabi::store<u8>(self + 0x1Cu, 0u);
    gabi::store<u8>(self + 0x1Du, 0u);
}

VERIFY(0x02608CB4, processListAndClearBytes_02608CB4);
