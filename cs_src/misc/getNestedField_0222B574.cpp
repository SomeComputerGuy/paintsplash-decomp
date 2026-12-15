#include "paintsplash.h"

struct Inner0222B574 {
    u8 _pad0x1DC[0x1DC];
    be<u32> mField0x1DC;
};

struct Mid0222B574 {
    u8 _pad0xF8[0xF8];
    gptr<Inner0222B574> mInner0xF8;
};

struct Out0222B574 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(Inner0222B574, mField0x1DC, 0x1DC);
PAINTSPLASH_OFFSET(Mid0222B574, mInner0xF8, 0xF8);
PAINTSPLASH_OFFSET(Out0222B574, mValue0x0, 0x0);

static Inner0222B574* getNestedField_0222B574(u32 argument, Out0222B574* out)
{
    PAINTSPLASH_FUNC(0x0222B574, Inner0222B574*, argument, out);
    Mid0222B574* mid = gabi::call<Mid0222B574*>(0x0222AC60, argument, 0u);
    if (mid == nullptr) {
        return nullptr;
    }
    Inner0222B574* inner = mid->mInner0xF8;
    u32 value = inner->mField0x1DC;
    if (value == 0) {
        return nullptr;
    }
    out->mValue0x0 = value;
    return inner;
}

VERIFY(0x0222B574, getNestedField_0222B574);
