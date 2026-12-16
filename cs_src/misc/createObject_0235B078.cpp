#include "paintsplash.h"

struct Object0235B078 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x44[0x4];
    be<u32> mField0x48;
    be<u8> mField0x4C;
    u8 _pad0x4D[0x3];
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u8> mField0x60;
    u8 _pad0x61[0x3];
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(Object0235B078, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0235B078, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0235B078, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object0235B078, mField0x70, 0x70);

static Object0235B078* createObject_0235B078(Object0235B078* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0235B078, Object0235B078*, self, arg4, arg5);
    Object0235B078* obj = self;
    if (!obj) {
        obj = gabi::call<Object0235B078*>(0x02413DAC, 0x88u);
        if (!obj)
            return obj;
    }
    gabi::call<void>(0x023744C8, obj, arg4, arg5);
    (obj->mField0x40 = 0u, obj->mField0x68 = 0u, obj->mField0x3C = 0u, obj->mField0x38 = 0x100398DCu, obj->mField0x54 = 1u, obj->mField0x50 = 0x41Au, obj->mField0x48 = 0u, obj->mField0x58 = 2u, obj->mField0x4C = 1u, obj->mField0x5C = 2u, obj->mField0x6C = 0u, obj->mField0x64 = 0u, obj->mField0x70 = 0u, obj->mField0x60 = 0u);
    return obj;
}

VERIFY(0x0235B078, createObject_0235B078);
