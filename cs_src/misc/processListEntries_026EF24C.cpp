#include "paintsplash.h"

static void processListEntries_026EF24C(u32 self)
{
    PAINTSPLASH_FUNC(0x026EF24C, void, self);
    u32 fieldAddress = self + 0x384u; u32 node = gabi::load<u32>(fieldAddress); if (node == fieldAddress) return;
    while (true) {
        u32 current = node; u32 flag = gabi::load<u32>(current - 0x5Cu); u32 next = gabi::load<u32>(current); u32 base = current - 0x88u; if ((s32)flag != 3 && (s32)flag != 4) return;
        gabi::call<void>(0x0269660C, self + 0x380u, current);
        u32 holder = gabi::load<u32>(base + 0x34u); u32 fn = gabi::load<u32>(holder + 0xCu);
        gabi::call_ptr<void>(fn, base, 2u);
        gabi::call<void>(0x026D39B4, self + 0x38Cu, base);
        node = next; if (node == fieldAddress) return;
    }
}

VERIFY(0x026EF24C, processListEntries_026EF24C);
