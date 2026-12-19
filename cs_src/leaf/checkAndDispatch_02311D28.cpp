#include "paintsplash.h"
#include "g_globals.h"

struct CheckedObject02311D28 {
    u8 _pad0x921C[0x921C];
    be<u8> mField0x921C;
    be<u8> mField0x921D;
};

struct Inner02311D28 {
    u8 _pad0x10C[0x10C];
    gfn mFunc0x10C;
};

struct Mid02311D28 {
    u8 _pad0x974[0x974];
    gptr<Inner02311D28> mInner0x974;
};

PAINTSPLASH_OFFSET(CheckedObject02311D28, mField0x921C, 0x921C);
PAINTSPLASH_OFFSET(CheckedObject02311D28, mField0x921D, 0x921D);
PAINTSPLASH_OFFSET(Inner02311D28, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Mid02311D28, mInner0x974, 0x974);

static u32 checkAndDispatch_02311D28(u32 self)
{
    PAINTSPLASH_FUNC(0x02311D28, u32, self);
    CheckedObject02311D28* checked = gabi::at<CheckedObject02311D28>(gabi::call<u32>(0x02306A78, self));
    if (checked->mField0x921C == 0) {
        u32 probe = gabi::call<u32>(0x022E18A4, 0u);
        if (probe != 0) {
            return probe;
        }
    }
    checked = gabi::at<CheckedObject02311D28>(gabi::call<u32>(0x02306A78, self));
    if (checked->mField0x921D == 0) {
        Mid02311D28* mid = gabi::at<Mid02311D28>(gabi::call<u32>(0x02323844, g_100B5EF0.get()));
        if (mid != nullptr) {
            Inner02311D28* inner = mid->mInner0x974.get();
            gabi::call_ptr<void>(inner->mFunc0x10C.get(), mid, 0x10036A18u, 0u, 0u);
        }
    }
    return gabi::call<u32>(0x02306A68, self, 0x10u);
}

VERIFY(0x02311D28, checkAndDispatch_02311D28);
