#include "paintsplash.h"

struct Self0216D024 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self0216D024, mField0x4, 0x4);

static Self0216D024* allocAndInit_0216D024(Self0216D024* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0216D024, Self0216D024*, self, argument);
    if (self == nullptr) {
        self = gabi::call<Self0216D024*>(0x02413DAC, 0x100u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0216C868, self, argument);
    self->mField0x4 = 0x1001C338u;
    gabi::call<void>(0x0216CFFC, self);
    return self;
}

VERIFY(0x0216D024, allocAndInit_0216D024);
