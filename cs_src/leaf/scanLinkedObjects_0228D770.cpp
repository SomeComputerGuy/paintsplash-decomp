#include "paintsplash.h"

static void scanLinkedObjects_0228D770(u32 unusedArgR3)
{
    PAINTSPLASH_FUNC(0x0228D770, void, unusedArgR3);
    u32 listHead = gabi::load<u32>(0x100B5F00u) + 0x34u;
    for (u32 outerIndex = 0; outerIndex < 4u; outerIndex++) {
        u32 object = gabi::call<u32>(0x02318160u, gabi::load<u32>(0x100B5F08u), outerIndex);
        if (object == 0) {
            continue;
        }
        if (gabi::call<u32>(0x02317908u, object) != 0) {
            continue;
        }
        u32 info = gabi::call<u32>(0x0225B5D8u, object);
        if ((gabi::load<u32>(info + 0x18u) & 0x112000u) != 0) {
            continue;
        }
        u32 node = gabi::call<u32>(0x02250520u, listHead);
        if (node == 0) {
            continue;
        }
        for (;;) {
            u32 element = gabi::load<u32>(node);
            if (element != 0) {
                u32 elementInfo = gabi::call<u32>(0x0225B5D8u, element);
                if ((gabi::load<u32>(elementInfo + 0x18u) & 0x112000u) == 0) {
                    gabi::call<void>(0x022833FCu, object, element);
                }
            }
            node = gabi::call<u32>(0x0225056Cu, listHead, node);
            if (node == 0) {
                break;
            }
        }
    }
}

VERIFY(0x0228D770, scanLinkedObjects_0228D770);
