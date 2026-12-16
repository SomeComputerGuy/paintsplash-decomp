#include "paintsplash.h"

static void setPixelTextureAndSampler_026CE304(u32 arg3, u32 textureArg, u32 samplerArg, u32 arg6, u32 texturePtrArg)
{
    PAINTSPLASH_FUNC(0x026CE304, void, arg3, textureArg, samplerArg, arg6, texturePtrArg);
    if (textureArg == 0) {
        return;
    }
    u32 texture = gabi::load<u32>(texturePtrArg);
    if (texture == 0xFFFFFFFFu) {
        return;
    }
    gabi::call<void>(0xC00050A8, textureArg, texture);
    gabi::call<void>(0xC0005098, samplerArg, texture);
}

VERIFY(0x026CE304, setPixelTextureAndSampler_026CE304);
