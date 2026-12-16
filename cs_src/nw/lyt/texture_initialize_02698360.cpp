#include "paintsplash.h"

struct TextureObject02698360 {
    be<u32> mDimension;
    be<u32> mWidth;
    be<u32> mHeight;
    be<u32> mDepth;
    be<u32> mField0x10;
    be<u32> mFormat;
    be<u32> mField0x18;
    be<u32> mUsage;
    u8 _pad0x20[0x10];
    be<u32> mField0x30;
    be<u32> mField0x34;
    u8 _pad0x38[0x3C];
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mComponents;
};

PAINTSPLASH_OFFSET(TextureObject02698360, mDimension, 0x00);
PAINTSPLASH_OFFSET(TextureObject02698360, mWidth, 0x04);
PAINTSPLASH_OFFSET(TextureObject02698360, mHeight, 0x08);
PAINTSPLASH_OFFSET(TextureObject02698360, mDepth, 0x0C);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x10, 0x10);
PAINTSPLASH_OFFSET(TextureObject02698360, mFormat, 0x14);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x18, 0x18);
PAINTSPLASH_OFFSET(TextureObject02698360, mUsage, 0x1C);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x30, 0x30);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x34, 0x34);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x74, 0x74);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x78, 0x78);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(TextureObject02698360, mField0x80, 0x80);
PAINTSPLASH_OFFSET(TextureObject02698360, mComponents, 0x84);

static void textureInitialize02698360(TextureObject02698360* self, u32 width, u32 height, u32 depth, u32 mipLevels, u32 format, u32 dimension, u32 components)
{
    PAINTSPLASH_FUNC(0x02698360, void, self, width, height, depth, mipLevels, format, dimension, components);
    u32 value = dimension;
    self->mDimension = value;
    value = 0;
    self->mField0x18 = value;
    value = 1;
    self->mUsage = value;
    value = components;
    self->mComponents = value;
    value = 0;
    self->mField0x30 = value;
    value = mipLevels;
    self->mField0x78 = value;
    value = 0;
    self->mField0x34 = value;
    value = width;
    self->mWidth = value;
    value = 0;
    self->mField0x74 = value;
    value = format;
    self->mFormat = value;
    value = depth;
    self->mField0x80 = value;
    value = 0;
    self->mField0x7C = value;
    value = height;
    self->mHeight = value;
    value = mipLevels;
    self->mField0x10 = value;
    value = depth;
    self->mDepth = value;
    gabi::call<void>(0xC0004E40, self);
    gabi::call<void>(0xC0004F68, self);
}

VERIFY(0x02698360, textureInitialize02698360);
