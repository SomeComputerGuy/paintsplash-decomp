#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object02551E28);

struct Level402551E28 {
    gptr<Object02551E28> mField0x0;
};

struct Level302551E28 {
    u8 _pad0x5C[0x5C];
    gptr<Level402551E28> mField0x5C;
};

struct Level202551E28 {
    u8 _pad0x8[0x8];
    gptr<Level302551E28> mField0x8;
};

struct Level102551E28 {
    u8 _pad0x188[0x188];
    gptr<Level202551E28> mField0x188;
};

PAINTSPLASH_OFFSET(Level402551E28, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Level302551E28, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Level202551E28, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Level102551E28, mField0x188, 0x188);

static void forwardFloatTo02366CE0_02551E28(f32 firstValue)
{
    PAINTSPLASH_FUNC(0x02551E28, void, firstValue);
    Object02551E28* object = gabi::at<Level102551E28>(g_100B5EEC.get())->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!object) return;
    gabi::call<void>(0x02366CE0, object, firstValue);
}

VERIFY(0x02551E28, forwardFloatTo02366CE0_02551E28);
