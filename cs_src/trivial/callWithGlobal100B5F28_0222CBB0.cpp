#include "paintsplash.h"

static void callWithGlobal100B5F28_0222CBB0(u8* self)
{
    PAINTSPLASH_FUNC(0x0222CBB0, void, self);
    gabi::call<void>(0x022303E4, gabi::at<u8>(gabi::load<u32>(0x100B5F28u)), self);
}

VERIFY(0x0222CBB0, callWithGlobal100B5F28_0222CBB0);
