#include "paintsplash.h"

struct Holder02301E30 {
    be<u32> mField0x0;
};

struct Object02301E30 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0x80[0x54];
    gptr<Holder02301E30> mField0x80;
};

PAINTSPLASH_OFFSET(Object02301E30, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02301E30, mField0x80, 0x80);

static u32 call022F7A64WithNestedFields_02301E30(Object02301E30* self)
{
    PAINTSPLASH_FUNC(0x02301E30, u32, self);
    u32 result = gabi::ea(self);
    if (self->mField0x80.get() != nullptr) {
        result = gabi::call<u32>(0x022F7A64, (u32)self->mField0x28, (u32)self->mField0x80.get()->mField0x0);
    }
    return result;
}

VERIFY(0x02301E30, call022F7A64WithNestedFields_02301E30);
