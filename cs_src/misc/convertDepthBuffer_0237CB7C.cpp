#include "paintsplash.h"

struct DepthHolder0237CB7C {
    u8 _pad0x8[8];
    be<u32> mContextHolder;
    u8 _pad0xC[0x2C - 0xC];
    be<u32> mDepthTex;
};

struct ContextHolder0237CB7C {
    u8 _pad0xEC[0xEC];
    be<u32> mContextState;
};

struct DepthTex0237CB7C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    u8 _pad0x54[0xC0 - 0x54];
    be<u32> mField0xC0;
};

PAINTSPLASH_OFFSET(DepthHolder0237CB7C, mContextHolder, 8);
PAINTSPLASH_OFFSET(DepthHolder0237CB7C, mDepthTex, 0x2C);
PAINTSPLASH_OFFSET(ContextHolder0237CB7C, mContextState, 0xEC);
PAINTSPLASH_OFFSET(DepthTex0237CB7C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(DepthTex0237CB7C, mField0xC0, 0xC0);

static void convertDepthBuffer_0237CB7C(DepthHolder0237CB7C* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0237CB7C, void, self, param);
    gabi::call<void>(0x0237DA94, STR(0x1003BEE8));
    DepthTex0237CB7C* tex = gabi::at<DepthTex0237CB7C>(self->mDepthTex);
    tex->mField0x50 = 0x11u, tex->mField0xC0 = 0u;
    gabi::call<void>(0xC0004F68, (u8*)tex + 0x3C);
    gabi::call<void>(0xC0004E68, param, (u8*)tex + 0x3C, 0u, 0u);
    ContextHolder0237CB7C* holder = gabi::at<ContextHolder0237CB7C>(self->mContextHolder);
    gabi::call<void>(0xC0005000, (u32)holder->mContextState);
    gabi::call<void>(0xC0004E88, 1u, 0u);
}

VERIFY(0x0237CB7C, convertDepthBuffer_0237CB7C);
