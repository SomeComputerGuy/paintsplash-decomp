#include "paintsplash.h"

struct Texture026A444C {
    u8 _opaque;
};

struct TextureFile026A444C {
    u8 _pad0x4[4];
    Texture026A444C mTexture0x4;
    u8 _pad0xB0[0xB0 - 5];
    be<u32> mImageOffset0xB0;
    be<u32> mMipOffset0xB4;
};

PAINTSPLASH_OFFSET(TextureFile026A444C, mTexture0x4, 0x4);
PAINTSPLASH_OFFSET(TextureFile026A444C, mImageOffset0xB0, 0xB0);
PAINTSPLASH_OFFSET(TextureFile026A444C, mMipOffset0xB4, 0xB4);

static void initializeTextureFile_026A444C(TextureFile026A444C* self)
{
    PAINTSPLASH_FUNC(0x026A444C, void, self);
    gabi::call<void>(0x026A3820, &self->mTexture0x4,
                     self->mImageOffset0xB0 != 0 ? gabi::ea(self) + 0xB0u + self->mImageOffset0xB0 : 0u,
                     self->mMipOffset0xB4 != 0 ? gabi::ea(self) + 0xB4u + self->mMipOffset0xB4 : 0u);
    gabi::call<void>(0xC0004F68, &self->mTexture0x4);
    gabi::call<void>(0x026A37D4, &self->mTexture0x4);
}

VERIFY(0x026A444C, initializeTextureFile_026A444C);
