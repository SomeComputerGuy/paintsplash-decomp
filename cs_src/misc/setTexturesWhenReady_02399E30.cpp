#include "paintsplash.h"
#include "g_globals.h"

struct TextureState02399E30 {
    u8 _pad0x12[0x12];
    be<u8> mField0x12;
    u8 _pad0x15[0x15 - 0x13];
    be<u8> mField0x15;
    u8 _pad0x98[0x98 - 0x16];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(TextureState02399E30, mField0x12, 0x12);
PAINTSPLASH_OFFSET(TextureState02399E30, mField0x15, 0x15);
PAINTSPLASH_OFFSET(TextureState02399E30, mField0x98, 0x98);

struct TextureInner02399E30 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
    u8 _pad0x890[0x890 - 0xA];
    be<u32> mField0x890;
};

PAINTSPLASH_OFFSET(TextureInner02399E30, mField0x9, 0x9);
PAINTSPLASH_OFFSET(TextureInner02399E30, mField0x890, 0x890);

static void setTexturesWhenReady_02399E30(u32 self)
{
    PAINTSPLASH_FUNC(0x02399E30, void, self);
    u32 stateAddr = g_100B5F40.get();
    if (!stateAddr) {
        return;
    }
    TextureState02399E30* state = gabi::at<TextureState02399E30>(stateAddr);
    if (state->mField0x12 == 0) {
        return;
    }
    if (state->mField0x15 == 0) {
        return;
    }
    u32 innerAddr = state->mField0x98; TextureInner02399E30* inner = gabi::at<TextureInner02399E30>(innerAddr);
    if (inner->mField0x9 == 0) {
        return;
    }
    u32 texture = inner->mField0x890; gabi::call<void>(0xC0005098u, self + 0x28u, 8u); u32 firstResult = gabi::call<u32>(0x0235A68C, texture); gabi::call<void>(0xC0005178u, firstResult, 8u); u32 secondResult = gabi::call<u32>(0x0235A68C, texture); gabi::call<void>(0xC00050A8u, secondResult, 8u);
}
VERIFY(0x02399E30, setTexturesWhenReady_02399E30);
