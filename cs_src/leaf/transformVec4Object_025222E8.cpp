#include "paintsplash.h"

struct Vec4Words025222E8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(Vec4Words025222E8, mWord0xC, 0xC);

static void transformVec4Object_025222E8(u32 source, u32 argR4, u32 argR5, u32 argR6, f32 factor)
{
    PAINTSPLASH_FUNC(0x025222E8, void, source, argR4, argR5, argR6, factor);
    gabi::Local<Vec4Words025222E8> local;
    for (u32 offset = 0u; offset < sizeof(Vec4Words025222E8); offset += 4u)
        gabi::store<u32>(gabi::ea(local.get()) + offset, gabi::load<u32>(source + offset));
    u32 transformed = gabi::call<u32>(0x0226DBCC, local.get());
    u32 firstMapped = gabi::call<u32>(0x0211E580, argR5);
    u32 secondMapped = gabi::call<u32>(0x0211E580, argR6);
    gabi::call<void>(0x025108B4, transformed, argR4, firstMapped, secondMapped, factor);
}

VERIFY(0x025222E8, transformVec4Object_025222E8);
