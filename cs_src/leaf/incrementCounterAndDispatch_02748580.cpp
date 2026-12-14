#include "paintsplash.h"

struct Object02748580 {
    be<u32> mArgument0x0;
    be<u32> mCounter0x4;
    gfn mFunction0x8;
};

PAINTSPLASH_OFFSET(Object02748580, mArgument0x0, 0x0);
PAINTSPLASH_OFFSET(Object02748580, mCounter0x4, 0x4);
PAINTSPLASH_OFFSET(Object02748580, mFunction0x8, 0x8);

static u32 incrementCounterAndDispatch_02748580(Object02748580* self)
{
    PAINTSPLASH_FUNC(0x02748580, u32, self);
    self->mCounter0x4 += 1u; u32 function = self->mFunction0x8.get(); u32 argument = self->mArgument0x0;
    return gabi::tail_ptr<u32>(function, argument);
}

VERIFY(0x02748580, incrementCounterAndDispatch_02748580);
