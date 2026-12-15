#include "paintsplash.h"

static void dispatchAllNodes_0223DD14(u32 self)
{
    PAINTSPLASH_FUNC(0x0223DD14, void, self);
    u32 manager = gabi::call<u32>(0x02414A40, self + 0x1B8);
    if (manager == 0u) {
        return;
    }
    u32 node = gabi::call<u32>(0x0222A028, manager);
    if (node != 0u) {
        for (;;) {
            u32 table = gabi::load<u32>(node + 0x40);
            u32 fn = gabi::load<u32>(table + 0xC);
            gabi::call_ptr<void>(fn, node, 3u);
            node = gabi::call<u32>(0x0222A028, manager);
            if (node == 0u) {
                break;
            }
        }
        if (gabi::call<u32>(0x02414A40, self + 0x178) == 0u) {
            return;
        }
        gabi::call<u32>(0x02414A40, self + 0x178);
        return;
    }
    if (gabi::call<u32>(0x02414A40, self + 0x178) == 0u) {
        return;
    }
    gabi::call<u32>(0x02414A40, self + 0x178);
}

VERIFY(0x0223DD14, dispatchAllNodes_0223DD14);
