#include "paintsplash.h"

struct VTable022C7270 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Self022C7270 {
    gptr<VTable022C7270> mVTable;
};

struct LocalSlot022C7270 {
    be<u32> mField0;
};

struct Frame022C7270 {
    be<u32> mSavedLr0x00;
    be<u32> mSavedLr0x04;
    LocalSlot022C7270 mLocal;
};

PAINTSPLASH_OFFSET(VTable022C7270, mFunc0x34, 0x34);

static u32 callVirtual0x34WithLocal_022C7270(Self022C7270* self, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x022C7270, u32, self, argument4, argument5);
    u32 function = self->mVTable->mFunc0x34;
    if (argument5 != 0) {
        return gabi::call_ptr<u32>(function, self, argument4, argument5);
    }
    gabi::FrameLocal<LocalSlot022C7270> local(offsetof(Frame022C7270, mLocal));
    return gabi::call_ptr<u32>(function, self, argument4, local.get());
}

VERIFY(0x022C7270, callVirtual0x34WithLocal_022C7270);
