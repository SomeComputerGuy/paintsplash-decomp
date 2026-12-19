#include "paintsplash.h"
#include "Class_025BDFE4.h"

static void initIfPresent_025BDFE4(Class_025BDFE4* self, u32 other)
{
    PAINTSPLASH_FUNC(0x025BDFE4, void, self, other);
    if (self != nullptr) {
        self->field_0x264 = 0x10087C10;
        gabi::call<u32>(0x025BDF64, self);
        if ((other & 1) != 0)
            gabi::call<u32>(0x0241406C, self);
    }
}

VERIFY(0x025BDFE4, initIfPresent_025BDFE4);
