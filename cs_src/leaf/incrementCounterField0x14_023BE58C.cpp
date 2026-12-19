#include "paintsplash.h"
#include "Class_023BE58C.h"

static u32 incrementCounterField0x14_023BE58C(Class_023BE58C* self)
{
    PAINTSPLASH_FUNC(0x023BE58C, u32, self);
    ++self->mCounter;
    return 0xFFFFu;
}

VERIFY(0x023BE58C, incrementCounterField0x14_023BE58C);
