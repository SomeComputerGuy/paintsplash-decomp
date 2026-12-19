#include "paintsplash.h"
#include "Class_023C7890.h"

static void updateFirstByte_023C7890(Class_023C7890* self)
{
    PAINTSPLASH_FUNC(0x023C7890, void, self);
    u8 previous = self->mFirst;
    self->mFirst = self->mSecond;
    if (self->mFirst == previous || previous == 0) return;
    gabi::call<void>(0xC0004EA0u);
}

VERIFY(0x023C7890, updateFirstByte_023C7890);
