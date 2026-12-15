#include "paintsplash.h"

struct Vtable020073F4 {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
    u8 _pad0x2C[0x2C - 0x10];
    be<u32> mFunc0x2C;
    u8 _pad0x64[0x64 - 0x30];
    be<u32> mFunc0x64;
};

struct Obj020073F4 {
    gptr<Vtable020073F4> mVtable0x0;
};

struct Obj020073F4B {
    u8 _pad0x1EC[0x1EC];
    be<u32> mFunc0x1EC;
};

struct Obj020073F4C {
    u8 _pad0x27C[0x27C];
    be<u32> mFunc0x27C;
};

struct Self020073F4 {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x5[3];
    gptr<Obj020073F4> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Vtable020073F4, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Vtable020073F4, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Vtable020073F4, mFunc0x64, 0x64);
PAINTSPLASH_OFFSET(Obj020073F4, mVtable0x0, 0x0);
PAINTSPLASH_OFFSET(Obj020073F4B, mFunc0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Obj020073F4C, mFunc0x27C, 0x27C);
PAINTSPLASH_OFFSET(Self020073F4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self020073F4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self020073F4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self020073F4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self020073F4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self020073F4, mField0x18, 0x18);
PAINTSPLASH_SIZE(Self020073F4, 0x1C);

static Self020073F4* construct020073F4(Self020073F4* self, u8* argument, Obj020073F4* object)
{
    PAINTSPLASH_FUNC(0x020073F4, Self020073F4*, self, argument, object);
    if (self == nullptr) {
        self = gabi::call<Self020073F4*>(0x02413DAC, sizeof(Self020073F4));
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x8 = object; self->mField0x0 = 1u; self->mField0x18 = 0x10001EC8u; self->mField0x4 = 0u; gabi::call_ptr<void>(object->mVtable0x0->mFunc0x2C, object); self->mField0xC = 0u;
    gabi::call<void>(0x02006DDC, self);
    if ((self->mField0x14 & 0x1C000000u) != 0u) {
        self->mField0x10 = 4u;
        if (gabi::call<s32>(0x020071B0, self, argument) == 0) {
            return self;
        }
    } else {
        Obj020073F4* first = gabi::call_ptr<Obj020073F4*>(self->mField0x8.get()->mVtable0x0->mFunc0xC, self->mField0x8.get());
        self->mField0x10 = gabi::call_ptr<u32>(gabi::at<Obj020073F4B>(gabi::ea(first->mVtable0x0))->mFunc0x1EC, first, self->mField0x14.get());
        if (gabi::call<s32>(0x020071B0, self, argument) == 0) {
            return self;
        }
    }
    gabi::call<void>(0x02007338, self, gabi::at<u8>(gabi::ea(self) + 0xCu), argument);
    if ((gabi::call_ptr<u32>(self->mField0x8.get()->mVtable0x0->mFunc0x64, self->mField0x8.get()) & 4u) == 0u) {
        return self;
    }
    Obj020073F4* chained = gabi::call_ptr<Obj020073F4*>(self->mField0x8.get()->mVtable0x0->mFunc0xC, self->mField0x8.get());
    gabi::call_ptr<void>(gabi::at<Obj020073F4C>(gabi::ea(chained->mVtable0x0))->mFunc0x27C, chained, self, self->mField0x8.get());
    return self;
}

VERIFY(0x020073F4, construct020073F4);
