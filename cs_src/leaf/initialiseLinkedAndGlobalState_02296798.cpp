#include "paintsplash.h"

struct ValueHolder02296798 {
    u8 _pad0x8[0x8];
    be<u8> mByte0x8;
};

struct Object02296798 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x5C[0x5C - 0x2];
    gptr<ValueHolder02296798> mValue0x5C;
    u8 _opaque0x60;
};

PAINTSPLASH_OFFSET(ValueHolder02296798, mByte0x8, 0x8);
PAINTSPLASH_OFFSET(Object02296798, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object02296798, mValue0x5C, 0x5C);

static void initialiseLinkedAndGlobalState_02296798(Object02296798* self)
{
    PAINTSPLASH_FUNC(0x02296798, void, self);
    u32 value = (self->mFlag0x1 = 1u, gabi::ea(self->mValue0x5C.get()));
    if (value != 0u)
        gabi::call<void>(0x023878DC, value, 1u);
    f32 globalFloat = gabi::load<f32>(0x1002B6B0u);
    u32 firstResult = (globalFloat, gabi::call<u32>(0x02294EAC));
    gabi::call<u32>(0x0223E68C, firstResult, 0xBu, gabi::load<f32>(0x1002B68Cu), globalFloat);
    u32 secondResult = gabi::call<u32>(0x02294ED4), fourthResult = gabi::call<u32>(0x02295B54);
    gabi::call<void>(0x0229677C, gabi::at<u8>(gabi::ea(self) + 0x60u), secondResult, fourthResult);
    if (gabi::load<u8>(0x100B49F4u) != 0u) {
        u32 storedResult = gabi::call<u32>(0x02385628, gabi::load<u32>(0x100B5EC8u), 0x1002B7D4u);
        u32 checkedResult = gabi::call<u32>(0x02375E90, storedResult, 0x1002B7CCu);
        if ((s32)checkedResult != 0)
            gabi::store<u8>(checkedResult + 0x8u, 0u);
    }
    gabi::call<void>(0x02295EF0, self, globalFloat);
    gabi::call<void>(0x02295234, self, 1u);
}

VERIFY(0x02296798, initialiseLinkedAndGlobalState_02296798);
