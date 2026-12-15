#include "paintsplash.h"

struct Table02286E8C {
    be<u32> mFn;
};

struct Inner02286E8C {
    gptr<Table02286E8C> mTable;
};

struct Holder02286E8C {
    u8 _pad0x54[0x54];
    gptr<Inner02286E8C> mInner;
};

PAINTSPLASH_OFFSET(Holder02286E8C, mInner, 0x54);
PAINTSPLASH_OFFSET(Inner02286E8C, mTable, 0);

static void tryCompare_02286E8C(u32 self, u32 other, const char* out)
{
    PAINTSPLASH_FUNC(0x02286E8C, void, self, other, out);
    {
        u32 off = 0;
        gabi::store<u8>(gabi::ea(out) + off, 0u);
        off += 1;
        gabi::store<u8>(gabi::ea(out) + off, 0u);
    }
    if (gabi::ea(out) == 0x1012611Cu) {
        gabi::store<u8>(gabi::ea(out) + 2, 0u);
    }
    u32 compared = gabi::call<u32>(0x02286E7C, self + 0x44, other + 0x44);
    if (compared == 0u) {
        gabi::store<u8>(gabi::ea(out), 1u);
        return;
    }
    Holder02286E8C* holder = gabi::at<Holder02286E8C>(self);
    Inner02286E8C* inner = holder->mInner;
    Table02286E8C* table = inner->mTable;
    u32 fn = gabi::load<u32>(gabi::ea(table) + 0x24);
    gabi::call_ptr<void>(fn, gabi::ea(inner), self, other, out);
}

VERIFY(0x02286E8C, tryCompare_02286E8C);
