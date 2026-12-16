#include "paintsplash.h"

struct TextureValue026CE3D8 {
    be<u32> mValue0x0;
};

struct TextureSlot026CE3D8 {
    be<u32> mValue0x0;
};

static u32 setTexture026CE3D8(u32 self, u32 arg4, u32 arg5, TextureValue026CE3D8* source)
{
    PAINTSPLASH_FUNC(0x026CE3D8, u32, self, arg4, arg5, source);
    gabi::Local<TextureSlot026CE3D8> value;
    value->mValue0x0 = source->mValue0x0;
    return gabi::call<u32>(0x026CE304, self, arg4, self + 0xA8u, arg5, value.get());
}

VERIFY(0x026CE3D8, setTexture026CE3D8);
