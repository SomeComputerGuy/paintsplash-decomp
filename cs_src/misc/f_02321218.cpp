#include "paintsplash.h"

struct Mat02321218 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Obj02321218 {
    u8 _pad0x9E8[0x9E8];
    be<u32> mField0x9E8;
    be<u32> mField0x9EC;
    be<u32> mField0x9F0;
    be<u32> mField0x9F4;
    be<u32> mField0x9F8;
    be<u32> mField0x9FC;
    be<f32> mField0xA00;
};

PAINTSPLASH_OFFSET(Obj02321218, mField0x9E8, 0x9E8);
PAINTSPLASH_OFFSET(Obj02321218, mField0x9EC, 0x9EC);
PAINTSPLASH_OFFSET(Obj02321218, mField0x9F0, 0x9F0);
PAINTSPLASH_OFFSET(Obj02321218, mField0x9F4, 0x9F4);
PAINTSPLASH_OFFSET(Obj02321218, mField0x9F8, 0x9F8);
PAINTSPLASH_OFFSET(Obj02321218, mField0x9FC, 0x9FC);
PAINTSPLASH_OFFSET(Obj02321218, mField0xA00, 0xA00);

static void updateObj02321218(Obj02321218* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02321218, void, self, value);
    Mat02321218* mat = gabi::call<Mat02321218*>(0x02412948);
    self->mField0x9F4 = mat->mField0x0.get(), self->mField0x9F8 = mat->mField0x4.get(), self->mField0x9FC = mat->mField0x8.get(), self->mField0xA00 = value;
    if (!(value > gabi::load<f32>(0x1003773Cu))) {
        Mat02321218* matAgain = gabi::call<Mat02321218*>(0x02412948);
        self->mField0x9E8 = matAgain->mField0x0.get(), self->mField0x9EC = matAgain->mField0x4.get(), self->mField0x9F0 = matAgain->mField0x8.get();
    }
}

VERIFY(0x02321218, updateObj02321218);
