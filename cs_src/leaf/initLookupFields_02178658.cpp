#include "paintsplash.h"

struct LookupOwner02178658 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x14, 0x14);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x18, 0x18);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x20, 0x20);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x24, 0x24);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x28, 0x28);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x30, 0x30);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x34, 0x34);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x38, 0x38);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x40, 0x40);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x44, 0x44);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x48, 0x48);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x50, 0x50);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x54, 0x54);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x58, 0x58);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x60, 0x60);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x64, 0x64);
PAINTSPLASH_OFFSET(LookupOwner02178658, mField0x68, 0x68);

static void initLookupFields_02178658(LookupOwner02178658* self)
{
    PAINTSPLASH_FUNC(0x02178658, void, self);
    gabi::call<void>(0x021302F0, gabi::at<u8>(gabi::ea(self) + 0x8u));
    u32 key = self->mField0x14;
    self->mField0x18 = gabi::call<u32>(0x021789B4, 0u, key);
    key = self->mField0x14;
    self->mField0x1C = gabi::call<u32>(0x021789B4, 0u, key);
    key = self->mField0x14;
    u32 result = gabi::call<u32>(0x02175D1C, 0u, key);
    key = self->mField0x14, self->mField0x20 = result;
    result = gabi::call<u32>(0x021755BC, 0u, key);
    key = self->mField0x14, self->mField0x24 = result;
    result = gabi::call<u32>(0x02174FD4, 0u, key);
    key = self->mField0x14, self->mField0x28 = result;
    result = gabi::call<u32>(0x02178AB0, 0u, key);
    self->mField0x2C = result, key = self->mField0x14;
    result = gabi::call<u32>(0x02170B14, 0u, key);
    key = self->mField0x14, self->mField0x30 = result;
    result = gabi::call<u32>(0x0216E9FC, 0u, key);
    key = self->mField0x14, self->mField0x34 = result;
    result = gabi::call<u32>(0x02177364, 0u, key);
    key = self->mField0x14, self->mField0x38 = result;
    result = gabi::call<u32>(0x02174228, 0u, key);
    self->mField0x40 = result, key = self->mField0x14;
    result = gabi::call<u32>(0x0216E010, 0u, key);
    key = self->mField0x14, self->mField0x3C = result;
    result = gabi::call<u32>(0x0216D024, 0u, key);
    key = self->mField0x14, self->mField0x44 = result;
    result = gabi::call<u32>(0x0216C970, 0u, key);
    key = self->mField0x14, self->mField0x48 = result;
    result = gabi::call<u32>(0x02173234, 0u, key);
    self->mField0x4C = result, key = self->mField0x14;
    result = gabi::call<u32>(0x02179314, 0u, key);
    key = self->mField0x14, self->mField0x50 = result;
    result = gabi::call<u32>(0x0217831C, 0u, key);
    key = self->mField0x14, self->mField0x54 = result;
    result = gabi::call<u32>(0x02174B84, 0u, key);
    key = self->mField0x14, self->mField0x58 = result;
    result = gabi::call<u32>(0x02178120, 0u, key);
    self->mField0x5C = result, key = self->mField0x14;
    result = gabi::call<u32>(0x02173138, 0u, key);
    self->mField0x60 = result, self->mField0x64 = 0u, self->mField0x68 = 0x13u;
    gabi::call<void>(0x02178650, self, 0u);
}

VERIFY(0x02178658, initLookupFields_02178658);
