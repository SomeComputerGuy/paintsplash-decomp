#include "paintsplash.h"

struct FloatSource02162DC4 {
    u8 _pad0xDC[0xDC];
    be<f32> mFloat0xDC;
    u8 _pad0xE0[0xEC - 0xE0];
    be<f32> mFloat0xEC;
    u8 _pad0xF0[0xFC - 0xF0];
    be<f32> mFloat0xFC;
};

struct FloatDest02162DC4 {
    u8 _pad0x48[0x48];
    be<f32> mFloat0x48;
    be<f32> mFloat0x4C;
    be<f32> mFloat0x50;
};

PAINTSPLASH_OFFSET(FloatSource02162DC4, mFloat0xDC, 0xDC);
PAINTSPLASH_OFFSET(FloatSource02162DC4, mFloat0xEC, 0xEC);
PAINTSPLASH_OFFSET(FloatSource02162DC4, mFloat0xFC, 0xFC);
PAINTSPLASH_OFFSET(FloatDest02162DC4, mFloat0x48, 0x48);
PAINTSPLASH_OFFSET(FloatDest02162DC4, mFloat0x4C, 0x4C);
PAINTSPLASH_OFFSET(FloatDest02162DC4, mFloat0x50, 0x50);

static void copyFloatFields_02162DC4(u32 firstArg, FloatDest02162DC4* dest, FloatSource02162DC4* src)
{
    PAINTSPLASH_FUNC(0x02162DC4, void, firstArg, dest, src);
    gabi::call<void>(0x02162B8C, firstArg, dest, gabi::at<u8>(gabi::ea(src) + 0xD0u));
    f32 value = src->mFloat0xEC.get();
    dest->mFloat0x4C = value;
    value = src->mFloat0xFC.get();
    dest->mFloat0x50 = value;
    value = src->mFloat0xDC.get();
    dest->mFloat0x48 = value;
}

VERIFY(0x02162DC4, copyFloatFields_02162DC4);
