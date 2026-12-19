#include "paintsplash.h"
#include "Class_025C7E30.h"

static void setVtableAndInit_025C7E30(Class_025C7E30* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025C7E30, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->field_0x48 = 0x1008802Cu;
    gabi::call<void>(0x025C7DCC, self);
    self->field_0x8 = 0x100AB984u;
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x025C7E30, setVtableAndInit_025C7E30);
