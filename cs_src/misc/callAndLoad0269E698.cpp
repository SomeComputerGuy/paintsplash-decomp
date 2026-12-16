#include "paintsplash.h"

struct CallObj0269E698 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(CallObj0269E698, mField0xC, 0xC);

static u32 callAndLoad0269E698(CallObj0269E698* self)
{
    PAINTSPLASH_FUNC(0x0269E698, u32, self);
    gabi::call<void>(0x0269E55C, gabi::at<CallObj0269E698>(gabi::ea(self) + 8), self);
    return self->mField0xC.get();
}

VERIFY(0x0269E698, callAndLoad0269E698);
