#include "paintsplash.h"
#include "Class_022A1CF4.h"

static u32 probeChain022A1CF4(Class_022A1CF4* self)
{
    PAINTSPLASH_FUNC(0x022A1CF4, u32, self);
    u32 inner = self->mInner022A1CF4.get();
    u32 fn = gabi::load<u32>(inner + 0x34u);
    u32 result = gabi::call_ptr<u32>(fn, self);
    if (result == 0u) {
        return result;
    }
    u32 next = self->mNext022A1CF4.get();
    u32 nested = gabi::load<u32>(next + 0x974u);
    u32 fn2 = gabi::load<u32>(nested + 0x17Cu);
    return gabi::call_ptr<u32>(fn2, next, 0u);
}

VERIFY(0x022A1CF4, probeChain022A1CF4);
