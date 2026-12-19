#include "paintsplash.h"
#include "Class_0222FFE8.h"

struct Linked0222FFE8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x10[0x20];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Linked0222FFE8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Linked0222FFE8, mField0x30, 0x30);

static void linkObject_0222FFE8(Class_0222FFE8* self, Linked0222FFE8* linked)
{
    PAINTSPLASH_FUNC(0x0222FFE8, void, self, linked);
    u32 index = static_cast<u32>(linked->mField0xC);
    gabi::call<void>(0x0269660C, gabi::at<u8>(gabi::ea(self) + 0x30u + index * 0xE8u + 0xC0u));
    gabi::call<void>(0x0222C8F4, linked);
    linked->mField0x30 = static_cast<u32>(self->field_0x33C);
    self->field_0x33C = gabi::ea(linked);
}

VERIFY(0x0222FFE8, linkObject_0222FFE8);
