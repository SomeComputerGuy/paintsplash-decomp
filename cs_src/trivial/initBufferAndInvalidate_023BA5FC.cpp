#include "paintsplash.h"

struct Buffer023BA5FC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    u8 _pad0xC[0xC];
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    u8 _pad0x24[0xC];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
    u8 _pad0x3C[0xC];
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<f32> mField0x50;
    u8 _pad0x54[0xC];
    be<f32> mField0x60;
    be<f32> mField0x64;
    be<f32> mField0x68;
    u8 _pad0x6C[0xC];
    be<f32> mField0x78;
    be<f32> mField0x7C;
    be<f32> mField0x80;
    u8 _pad0x84[0xC];
    be<f32> mField0x90;
    be<f32> mField0x94;
    be<f32> mField0x98;
    u8 _pad0x9C[0xC];
    be<f32> mField0xA8;
    be<f32> mField0xAC;
    be<f32> mField0xB0;
};

struct Owner023BA5FC {
    u8 _pad0x30[0x30];
    gptr<Buffer023BA5FC> mBuffer0x30;
};

PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Buffer023BA5FC, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Owner023BA5FC, mBuffer0x30, 0x30);

static void initBufferAndInvalidate_023BA5FC(Owner023BA5FC* self)
{
    PAINTSPLASH_FUNC(0x023BA5FC, void, self);
    Buffer023BA5FC* buffer = gabi::call<Buffer023BA5FC*>(0x02414110, 0xC0u, 0x40u);
    gabi::call<void>(0x0274DF3C, buffer, 0x30u);
    f32 first = gabi::load<f32>(0x1003FC40u); f32 second = gabi::load<f32>(0x1003FC44u); buffer->mField0x8 = first; buffer->mField0x34 = second; buffer->mField0x1C = second; buffer->mField0x4 = second; buffer->mField0xA8 = second; buffer->mField0x80 = second; buffer->mField0x90 = second; buffer->mField0x20 = second; buffer->mField0x30 = second; buffer->mField0x48 = second; buffer->mField0x4C = second; buffer->mField0x98 = second; buffer->mField0x38 = second; buffer->mField0xAC = first; buffer->mField0x60 = first; buffer->mField0x68 = first; buffer->mField0x18 = first; buffer->mField0x7C = first; buffer->mField0x94 = first; buffer->mField0xB0 = first; buffer->mField0x0 = first; buffer->mField0x64 = first; buffer->mField0x78 = first; buffer->mField0x50 = first; self->mBuffer0x30 = buffer;
    gabi::call<void>(0xC0004F70, 0x40u, buffer, 0xC0u);
}

VERIFY(0x023BA5FC, initBufferAndInvalidate_023BA5FC);
