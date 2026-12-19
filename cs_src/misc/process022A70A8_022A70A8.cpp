#include "paintsplash.h"
#include "Class_022A70A8.h"

static void process022A70A8_022A70A8(Class_022A70A8* selfAddr, u32 arg)
{
    PAINTSPLASH_FUNC(0x022A70A8, void, selfAddr, arg);
    u32 inner = selfAddr->field_0xC.get();
    if (inner != 0) {
        u32 fn1 = gabi::load<u32>(gabi::load<u32>(inner + 0xCu) + 0x4Cu);
        if (gabi::call_ptr<u32>(fn1, inner, arg) != 0) {
            u32 inner2 = selfAddr->field_0xC.get();
            u32 fn2 = gabi::load<u32>(gabi::load<u32>(inner2 + 0xCu) + 0x54u);
            if (gabi::call_ptr<u32>(fn2, inner2, arg, 1u) != 0) {
                selfAddr->field_0xC = 0u;
            }
        }
    }
    gabi::call<void>(0x022A6FE8, gabi::ea(selfAddr), arg);
}

VERIFY(0x022A70A8, process022A70A8_022A70A8);
