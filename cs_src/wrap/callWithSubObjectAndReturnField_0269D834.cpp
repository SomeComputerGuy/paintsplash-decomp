#include "paintsplash.h"

struct SelfObject {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(SelfObject, mField0x24, 0x24);


static u32 callWithSubObjectAndReturnField_0269D834(SelfObject* self)
{
    PAINTSPLASH_FUNC(0x0269D834, u32, self);
    void* subObject = gabi::at<void>(gabi::ea(self) + 0x20);
    gabi::call<void>(0x0269D59C, subObject, self);
    return self->mField0x24.get();
}

VERIFY(0x0269D834, callWithSubObjectAndReturnField_0269D834);
