#include "paintsplash.h"

struct Self0261767C {
    u8 _pad0x1458[0x1458];
    be<u32> mField0x1458;
    be<u32> mField0x145C;
};

PAINTSPLASH_OFFSET(Self0261767C, mField0x1458, 0x1458);
PAINTSPLASH_OFFSET(Self0261767C, mField0x145C, 0x145C);

struct Local0261767C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static u32 updateSelf_0261767C(Self0261767C* self)
{
    PAINTSPLASH_FUNC(0x0261767C, u32, self);
    u8 flag = *gabi::at<be<u8>>(gabi::ea(self) + 4u);
    if (flag != 0) {
        u32 second;
        f32 factor;
        u32 first;
        second = self->mField0x145C, factor = gabi::load<f32>(0x10090438u), first = self->mField0x1458;
        gabi::Local<Local0261767C> local;
        local->mSecond0x4 = second, local->mFirst0x0 = first;
        gabi::call<void>(0x025A1C70, local.get(), factor);
        return gabi::call<u32>(0x02617500, self);
    }
    return gabi::ea(self);
}

VERIFY(0x0261767C, updateSelf_0261767C);
