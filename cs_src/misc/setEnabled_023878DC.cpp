#include "paintsplash.h"
#include "Class_023874C8.h"

static void setEnabled023878DC(Class_023874C8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023878DC, void, self, flag);
    if (flag == 0) {
        if (self->field_0x96 == 0) {
            gabi::call<void>(0x0238789C, self);
        }
        self->mEnabled0x94 = 0;
        return;
    }
    if (self->mEnabled0x94 != 0) {
        return;
    }
    if (self->field_0x96 == 0) {
        gabi::call<void>(0x0238789C, self);
    }
    self->mEnabled0x94 = 1;
}

VERIFY(0x023878DC, setEnabled023878DC);
