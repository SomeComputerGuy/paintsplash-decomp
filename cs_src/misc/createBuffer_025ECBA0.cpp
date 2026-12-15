#include "paintsplash.h"

struct BufferObj025ECBA0 {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
    be<u32> mField0xA4;
    be<u32> mField0xA8;
    be<u32> mField0xAC;
    be<u32> mField0xB0;
    be<u32> mField0xB4;
    be<u32> mField0xB8;
    u8 mField0xBC;
    u8 _pad0xBD[0x3FF];
    be<u16> mField0x4BC;
    u8 _pad0x4BE[0x2];
    be<u32> mField0x4C0;
    be<f32> mField0x4C4;
    be<u16> mField0x4C8;
    be<u16> mField0x4CA;
    be<u16> mField0x4CC;
    u8 _pad0x4CE[0x2];
    be<f32> mField0x4D0;
    u8 mField0x4D4;
};

PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0x4BC, 0x4BC);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0x4C0, 0x4C0);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0x4C4, 0x4C4);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0x4C8, 0x4C8);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0x4D0, 0x4D0);
PAINTSPLASH_OFFSET(BufferObj025ECBA0, mField0x4D4, 0x4D4);

static BufferObj025ECBA0* createBuffer_025ECBA0(BufferObj025ECBA0* self)
{
    PAINTSPLASH_FUNC(0x025ECBA0, BufferObj025ECBA0*, self);
    BufferObj025ECBA0* obj = self;
    if (!obj) {
        obj = gabi::call<BufferObj025ECBA0*>(0x02413DAC, 0x500u);
        if (!obj)
            return obj;
    }
    gabi::call<void>(0x025E32F0, obj);
    (obj->mField0xB8 = 0x53u, obj->mField0xA0 = 0x1008B670u, obj->mField0xB4 = obj->mField0xB0 = obj->mField0xAC = obj->mField0xA8 = obj->mField0xA4 = 0u);
    gabi::call<void>(0x0274D65C, &obj->mField0xBC, 0x400u);
    f32 value = *gabi::at<be<f32>>(0x1008B49Cu);
    (obj->mField0x4D0 = value, obj->mField0x4C4 = value, obj->mField0x4CC = obj->mField0x4CA = obj->mField0x4C8 = obj->mField0x4C0 = obj->mField0x4BC = 0u);
    gabi::call<void>(0x025E3EB8, reinterpret_cast<u8*>(obj) + 0x4D4);
    return obj;
}

VERIFY(0x025ECBA0, createBuffer_025ECBA0);
