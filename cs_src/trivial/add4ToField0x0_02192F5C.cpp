#include "paintsplash.h"

struct Obj02192F5C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02192F5C, mField0x0, 0x0);

static void add4ToField0x0_02192F5C(Obj02192F5C* self)
{
    PAINTSPLASH_FUNC(0x02192F5C, void, self);
    self->mField0x0 += 4u;
}

VERIFY(0x02192F5C, add4ToField0x0_02192F5C);
