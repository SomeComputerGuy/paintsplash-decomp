#include "paintsplash.h"

struct Vtable026D2B78 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Handle026D2B78 {
    gptr<Vtable026D2B78> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable026D2B78, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Handle026D2B78, mVtable0x0, 0x0);

static u32 prepareSound_026D2B78(Handle026D2B78* handle, u32 unusedR4, u32 unusedR5, u32 info)
{
    PAINTSPLASH_FUNC(0x026D2B78, u32, handle, unusedR4, unusedR5, info);
    (void)unusedR4;
    (void)unusedR5;
    return gabi::call_ptr<u32>(handle->mVtable0x0->mFunc0x14, handle, unusedR4, unusedR5, 0u, info);
}

VERIFY(0x026D2B78, prepareSound_026D2B78);
