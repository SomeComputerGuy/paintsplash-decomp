#include "paintsplash.h"

struct Source02518B58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct LocalPair02518B58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Inner02518B58 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Mid02518B58 {
    u8 _pad0x974[0x974];
    gptr<Inner02518B58> mInner0x974;
};

struct FlagObj02518B58 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Source02518B58, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source02518B58, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Mid02518B58, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner02518B58, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(FlagObj02518B58, mField0x14, 0x14);

static void dispatchWithLocalPair_02518B58(Source02518B58* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02518B58, void, self, arg4, arg5, arg6);
    gabi::Local<LocalPair02518B58> local;
    Mid02518B58* mid = (local->mField0x0 = self->mField0x0, local->mField0x4 = self->mField0x4, local->mField0x8 = self->mField0x8, local->mField0xC = self->mField0xC, gabi::call<Mid02518B58*>(0x0226DBCC, local.get()));
    u32 other = gabi::call<u32>(0x0211E564, arg4);
    u32 fn = (u32)mid->mInner0x974->mFunc0x10C;
    gabi::call_ptr<void>(fn, mid, other, arg5, arg6);
    FlagObj02518B58* flag;
    (flag = gabi::call<FlagObj02518B58*>(0x0211CF98, gabi::at<u8>(gabi::load<u32>(0x100B5F3Cu))), flag->mField0x14 = 1u);
}

VERIFY(0x02518B58, dispatchWithLocalPair_02518B58);
