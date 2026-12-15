#include "paintsplash.h"

struct InitVtable0210DC64 {
    u8 _pad0x194[0x194];
    be<u32> mFunc0x194;
};

struct InitOwner0210DC64 {
    gptr<InitVtable0210DC64> mVtable0x0;
};

PAINTSPLASH_OFFSET(InitVtable0210DC64, mFunc0x194, 0x194);
PAINTSPLASH_OFFSET(InitOwner0210DC64, mVtable0x0, 0x0);

static void initializeAllParts_0210DC64(InitOwner0210DC64* self)
{
    PAINTSPLASH_FUNC(0x0210DC64, void, self);
    InitVtable0210DC64* vtable = self->mVtable0x0.get();
    gabi::call_ptr<void>(vtable->mFunc0x194, self, gabi::at<u8>(0x10015F54u));
    gabi::call<void>(0x020FEE04, self);
    gabi::call<void>(0x02100698, self);
    gabi::call<void>(0x02102980, self);
    gabi::call<void>(0x021044E4, self);
    gabi::call<void>(0x0210518C, self);
    gabi::call<void>(0x0210653C, self);
    gabi::call<void>(0x021075F8, self);
    gabi::call<void>(0x02109570, self);
    gabi::call<void>(0x0210AC84, self);
    gabi::call<void>(0x0210C634, self);
    gabi::call_ptr<void>(self->mVtable0x0.get()->mFunc0x194, self, gabi::at<u8>(0x10015F50u));
}

VERIFY(0x0210DC64, initializeAllParts_0210DC64);
