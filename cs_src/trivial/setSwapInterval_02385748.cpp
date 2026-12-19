#include "paintsplash.h"
#include "Class_02385748.h"

static void setSwapInterval_02385748(Class_02385748* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02385748, void, self, value);
    if (self->mSwapInterval == value) {
        return;
    }
    self->mSwapInterval = value, gabi::call<void>(0xC0005138u, value);
}

VERIFY(0x02385748, setSwapInterval_02385748);
