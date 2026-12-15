#include "paintsplash.h"

struct LinkedInner02301E54 {
    be<u32> mField0x0;
};

struct LinkedOwner02301E54 {
    u8 _pad0x28[0x28];
    gptr<void> mField0x28;
    u8 _pad0x80[0x54];
    gptr<LinkedInner02301E54> mField0x80;
};

PAINTSPLASH_OFFSET(LinkedOwner02301E54, mField0x28, 0x28);
PAINTSPLASH_OFFSET(LinkedOwner02301E54, mField0x80, 0x80);

static u32 fetchLinkedResult_02301E54(LinkedOwner02301E54* self)
{
    PAINTSPLASH_FUNC(0x02301E54, u32, self);
    LinkedInner02301E54* inner = self->mField0x80.get();
    if (inner == nullptr) {
        return 0u;
    }
    return gabi::call<u32>(0x022F7958, self->mField0x28.get(), (u32)inner->mField0x0);
}

VERIFY(0x02301E54, fetchLinkedResult_02301E54);
