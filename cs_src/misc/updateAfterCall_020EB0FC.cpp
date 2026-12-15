#include "paintsplash.h"

struct Updatable020EB0FC {
    u8 _pad0x1914[0x1914];
    be<u8> mField0x1914;
};

PAINTSPLASH_OFFSET(Updatable020EB0FC, mField0x1914, 0x1914);

static u32 updateAfterCall020EB0FC(Updatable020EB0FC* self)
{
    PAINTSPLASH_FUNC(0x020EB0FC, u32, self);
    u32 result = gabi::call<u32>(0x020AC944, gabi::at<u8>(gabi::ea(self) + 8u));
    self->mField0x1914 = 0;
    return result;
}

VERIFY(0x020EB0FC, updateAfterCall020EB0FC);
