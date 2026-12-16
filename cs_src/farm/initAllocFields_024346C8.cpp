#include "paintsplash.h"

struct Pair024346C8 {
    be<u16> mValues[2];
};

struct Out024346C8 {
    be<u32> mValue;
};

struct Self024346C8 {
    u8 _pad0x00[0xAC];
    be<u32> mField0xAC;
    be<u32> mField0xB0;
    u8 _pad0xB4[0x08];
    be<u32> mField0xBC;
    be<u32> mField0xC0;
    be<u32> mField0xC4;
    u8 _pad0xC8[0xA94];
    be<s32> mField0xB5C;
    be<u16> mField0xB60;
    be<u16> mField0xB62;
    u8 _pad0xB64[0x644];
    be<u32> mField0x11A8;
};

PAINTSPLASH_OFFSET(Self024346C8, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Self024346C8, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Self024346C8, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Self024346C8, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Self024346C8, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Self024346C8, mField0xB5C, 0xB5C);
PAINTSPLASH_OFFSET(Self024346C8, mField0xB60, 0xB60);
PAINTSPLASH_OFFSET(Self024346C8, mField0xB62, 0xB62);
PAINTSPLASH_OFFSET(Self024346C8, mField0x11A8, 0x11A8);

static void initAllocFields024346C8(Self024346C8* self)
{
    PAINTSPLASH_FUNC(0x024346C8, void, self);
    if (self->mField0xB5C.get() == -1) {
        return;
    }
    gabi::FrameLocal<Pair024346C8> pair(0x0C);
    gabi::FrameLocal<Out024346C8> out(0x08);
    for (u32 i = 0u; i < 2u; i++) {
        pair->mValues[i] = i == 0u ? self->mField0xB60.get() : self->mField0xB62.get();
    }
    u32 result = gabi::call<u32>(0x0267D640, pair.get(), out.get());
    self->mField0xBC = result;
    if (result != 0u) {
        return;
    }
    self->mField0xC0 = gabi::call<u32>(0x02433654, self->mField0xAC.get());
    self->mField0xC4 = gabi::call<u32>(0x02433654, self->mField0xAC.get());
    u32 second = gabi::call<u32>(0x0267CD7C, self->mField0xC0.get(), out->mValue.get(), pair.get());
    self->mField0xBC = second;
    if (second != 0u) {
        return;
    }
    self->mField0x11A8 = 1u;
    self->mField0xB0 = gabi::load<u32>(self->mField0xAC.get() + 0x30u);
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(self) + 0xB68u), 0x190u);
}

VERIFY(0x024346C8, initAllocFields024346C8);
