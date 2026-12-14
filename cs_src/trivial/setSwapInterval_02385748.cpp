#include "paintsplash.h"

struct Object02385748 {
    be<u32> mSwapInterval;
};

PAINTSPLASH_OFFSET(Object02385748, mSwapInterval, 0x0);

static void setSwapInterval_02385748(Object02385748* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02385748, void, self, value);
    if (self->mSwapInterval == value) {
        return;
    }
    self->mSwapInterval = value, gabi::call<void>(0xC0005138u, value);
}

VERIFY(0x02385748, setSwapInterval_02385748);
