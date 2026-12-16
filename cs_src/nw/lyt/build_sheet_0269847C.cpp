#include "paintsplash.h"

struct FontSheet0269847C {
    u8 _pad0x0A[0x0A];
    be<u16> mWidth;
    u8 _pad0x0C[0x04];
    be<u16> mHeight;
    be<u16> mFormat;
    be<u32> mImage;
};

struct FontInfo0269847C {
    u8 _pad0xFC[0xFC];
    be<u32> mSheetLayers;
};

struct FontResource0269847C {
    u8 _pad0x04[0x04];
    gptr<FontInfo0269847C> mInfo;
    u8 _pad0x08[0x04];
    be<u32> mField0x0C;
    be<u32> mDescriptor[8];
};

PAINTSPLASH_OFFSET(FontSheet0269847C, mWidth, 0x0A);
PAINTSPLASH_OFFSET(FontSheet0269847C, mHeight, 0x10);
PAINTSPLASH_OFFSET(FontSheet0269847C, mFormat, 0x12);
PAINTSPLASH_OFFSET(FontSheet0269847C, mImage, 0x14);
PAINTSPLASH_OFFSET(FontResource0269847C, mInfo, 0x04);
PAINTSPLASH_OFFSET(FontResource0269847C, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(FontResource0269847C, mDescriptor, 0x10);

static void buildSheet0269847C(FontResource0269847C* self)
{
    PAINTSPLASH_FUNC(0x0269847C, void, self);
    FontSheet0269847C* sheet = gabi::at<FontSheet0269847C>(*gabi::at<be<u32>>((u32)self->mField0x0C + 0x0C));
    u32 layerCount;
    be<u32>* descriptor;
    descriptor = &self->mDescriptor[0], layerCount = gabi::call_ptr<u32>((u32)self->mInfo->mSheetLayers, self);
    gabi::call<void>(0x02697DFC, descriptor, 0, (u32)sheet->mImage, (u32)sheet->mWidth, (u32)sheet->mHeight, (u32)sheet->mFormat, layerCount & 0xFF, 1);
    gabi::call<void>(0x026983D8, self, descriptor);
}

VERIFY(0x0269847C, buildSheet0269847C);
