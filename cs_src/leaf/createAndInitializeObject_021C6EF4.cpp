#include "paintsplash.h"

struct Self021C6EF4 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[0x54];
    be<u32> mField0x7C;
    u8 _pad0x80[0x18];
    be<u32> mField0x98;
    u8 _pad0x9C[0x4];
    be<u32> mZeroed0xA0[17];
    be<u8> mField0xE4;
    be<u8> mField0xE5;
    be<u8> mField0xE6;
    be<u8> mField0xE7;
    be<u32> mField0xE8;
    u8 _pad0xEC[0x28];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(Self021C6EF4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Self021C6EF4, mZeroed0xA0, 0xA0);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0xE5, 0xE5);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0xE6, 0xE6);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0xE7, 0xE7);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0xE8, 0xE8);
PAINTSPLASH_OFFSET(Self021C6EF4, mField0x114, 0x114);

static u32 createAndInitializeObject_021C6EF4(Self021C6EF4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C6EF4, u32, self, argument);
    Self021C6EF4* object = self;
    if (object == nullptr) {
        object = gabi::at<Self021C6EF4>(gabi::call<u32>(0x02413DAC, 0x120u));
        if (object == nullptr) {
            return 0u;
        }
    }
    gabi::call<void>(0x0237776C, object, argument);
    gabi::call<void>(0x021C90E0, gabi::at<Self021C6EF4>(gabi::ea(object) + 0x28u));
    object->mField0xE6 = 0u, object->mField0x98 = 0u, object->mField0x24 = 0x100217F8u, object->mField0xE4 = 1u, object->mField0x7C = 0x10021938u, object->mField0xE8 = 0u, object->mField0xE7 = 0u, object->mField0xE5 = 1u;
    gabi::call<void>(0x021C6800, gabi::at<Self021C6EF4>(gabi::ea(object) + 0xECu));
    object->mField0x114 = 0u;
    for (u32 i = 1; i <= 16u; i++) {
        object->mZeroed0xA0[i] = 0u;
    }
    return gabi::ea(object);
}

VERIFY(0x021C6EF4, createAndInitializeObject_021C6EF4);
