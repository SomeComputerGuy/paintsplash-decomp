#include "paintsplash.h"

struct Obj023584C0 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Obj023584C0, mBase, 0x0);

static void call02353A70WithBasePlusIndexShifted8_023584C0(Obj023584C0* self, u32 arg4, u32 arg5, u32 index)
{
    PAINTSPLASH_FUNC(0x023584C0, void, self, arg4, arg5, index);
    gabi::call<void>(0x02353A70, self->mBase + (index << 8), arg4, arg5);
}

VERIFY(0x023584C0, call02353A70WithBasePlusIndexShifted8_023584C0);
