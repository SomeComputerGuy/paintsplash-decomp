#include "paintsplash.h"

struct Leaf02163214 {
    u8 _pad0x0[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Leaf02163214, mField0x2C, 0x2C);

struct Mid02163214 {
    u8 _pad0x0[0x88];
    gptr<Leaf02163214> mField0x88;
};

PAINTSPLASH_OFFSET(Mid02163214, mField0x88, 0x88);

struct Holder02163214 {
    u8 _pad0x0[0x38];
    gptr<Mid02163214> mField0x38;
};

PAINTSPLASH_OFFSET(Holder02163214, mField0x38, 0x38);

struct Struct02163214 {
    u8 _pad0x0[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(Struct02163214, mIndex0x57CC, 0x57CC);

static void setFieldAtIndex_02163214(Struct02163214* self)
{
    PAINTSPLASH_FUNC(0x02163214, void, self);
    Holder02163214* holder = gabi::at<Holder02163214>(gabi::ea(self) + self->mIndex0x57CC * 0x28);
    Mid02163214* mid = holder->mField0x38;
    if (mid == nullptr) {
        return;
    }
    Leaf02163214* leaf = mid->mField0x88;
    leaf->mField0x2C = 3;
}

VERIFY(0x02163214, setFieldAtIndex_02163214);
