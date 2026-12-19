#include "paintsplash.h"
#include "Class_02698504.h"

static void setWrap_02698504(Class_02698504* self, u32 horizontal, u32 vertical)
{
    PAINTSPLASH_FUNC(0x02698504, void, self, horizontal, vertical);
    self->field_0xBC = (horizontal << 2) | (vertical << 1);
    if ((u32)self->field_0x8 != 0) {
        gabi::call<void>(0x02698344, self);
        gabi::call<void>(0x0269847C, self);
    }
}

VERIFY(0x02698504, setWrap_02698504);
