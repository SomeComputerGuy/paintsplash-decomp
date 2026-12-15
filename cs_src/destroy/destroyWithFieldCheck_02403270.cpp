#include "paintsplash.h"

struct Obj02403270 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02403270, mField0x0, 0x0);

static void destroyWithFieldCheck_02403270(Obj02403270* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02403270, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x02403230, self);
    u32 field = self->mField0x0;
    if (field != 0u)
        gabi::call<void>(0x02374598, field);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02403270, destroyWithFieldCheck_02403270);
