#include "paintsplash.h"
#include "Class_10012CFC.h"

static void clearField0xCAndIncrementCounterAt4_020F5A84(Class_10012CFC* self)
{
    PAINTSPLASH_FUNC(0x020F5A84, void, self);
    self->field_0xC = 0;
    gabi::call<void>(0x020274A0, reinterpret_cast<u8*>(self) + 4u);
}

VERIFY(0x020F5A84, clearField0xCAndIncrementCounterAt4_020F5A84);
