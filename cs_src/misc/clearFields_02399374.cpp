#include "paintsplash.h"
#include "Class_02399374.h"

static void clearFields_02399374(Class_02399374* self)
{
    PAINTSPLASH_FUNC(0x02399374, void, self);
    u32 current = self->field_0x4;
    if (current != 0) gabi::call<void>(0x0241406Cu, current);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0;
}

VERIFY(0x02399374, clearFields_02399374);
