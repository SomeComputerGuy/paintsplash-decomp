#include "paintsplash.h"

struct Obj023584D0 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Obj023584D0, mBase, 0x0);

static void call02353C40WithBasePlusIndexShifted8_023584D0(Obj023584D0* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x023584D0, void, self, index, value);
    gabi::call<void>(0x02353C40, self->mBase + (index << 8), value);
}

VERIFY(0x023584D0, call02353C40WithBasePlusIndexShifted8_023584D0);
