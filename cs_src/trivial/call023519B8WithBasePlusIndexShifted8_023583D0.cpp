#include "paintsplash.h"

struct Obj023583D0 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Obj023583D0, mBase, 0x0);

static void call023519B8WithBasePlusIndexShifted8_023583D0(Obj023583D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023583D0, void, self, index);
    gabi::call<void>(0x023519B8, self->mBase + (index << 8));
}

VERIFY(0x023583D0, call023519B8WithBasePlusIndexShifted8_023583D0);
