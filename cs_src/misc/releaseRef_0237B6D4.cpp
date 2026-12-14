#include "paintsplash.h"

struct VtableHolder0237B6D4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct RefCounted0237B6D4 {
    u8 _pad0x8[8];
    be<s32> mRefCount;
    gptr<VtableHolder0237B6D4> mVtable;
};

PAINTSPLASH_OFFSET(RefCounted0237B6D4, mRefCount, 0x8);
PAINTSPLASH_OFFSET(RefCounted0237B6D4, mVtable, 0xC);
PAINTSPLASH_OFFSET(VtableHolder0237B6D4, mField0xC, 0xC);

static u32 releaseRef0237B6D4(RefCounted0237B6D4* self)
{
    PAINTSPLASH_FUNC(0x0237B6D4, u32, self);
    if (self->mRefCount != 0) {
        self->mRefCount--;
        return 1u;
    }
    gabi::call_ptr<void>(self->mVtable->mField0xC, self);
    return 0u;
}

VERIFY(0x0237B6D4, releaseRef0237B6D4);
