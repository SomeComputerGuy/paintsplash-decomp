#include "paintsplash.h"

struct Self022AB760 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Copy022AB760 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mThird0x8;
};

PAINTSPLASH_OFFSET(Self022AB760, mField0x0, 0);
PAINTSPLASH_OFFSET(Self022AB760, mField0x4, 4);
PAINTSPLASH_OFFSET(Self022AB760, mField0x8, 8);
PAINTSPLASH_OFFSET(Copy022AB760, mFirst0x0, 0);
PAINTSPLASH_OFFSET(Copy022AB760, mSecond0x4, 4);
PAINTSPLASH_OFFSET(Copy022AB760, mThird0x8, 8);

static void copySelfFieldsAndCall_022AB760(Self022AB760* self)
{
    PAINTSPLASH_FUNC(0x022AB760, void, self);
    u32 first = gabi::call<u32>(0x022A50FC, gabi::load<u32>(0x100B5F24u));
    gabi::Local<Copy022AB760> copy;
    copy->mFirst0x0 = self->mField0x0.get(), copy->mSecond0x4 = self->mField0x4.get(), copy->mThird0x8 = self->mField0x8.get();
    gabi::call<void>(0x022980E0, first, copy.get());
}

VERIFY(0x022AB760, copySelfFieldsAndCall_022AB760);
