#include "paintsplash.h"

struct Obj022355C8 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Obj022355C8, mField0x38, 0x38);

static void callWithField0x38AndGlobal100B5F64_022355C8(Obj022355C8* self)
{
    PAINTSPLASH_FUNC(0x022355C8, void, self);
    gabi::call<void>(0x022351A8, gabi::at<u8>(gabi::load<u32>(0x100B5F64u)), (u32)self->mField0x38);
}

VERIFY(0x022355C8, callWithField0x38AndGlobal100B5F64_022355C8);
