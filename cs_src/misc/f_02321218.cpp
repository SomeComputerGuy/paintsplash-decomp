#include "paintsplash.h"
#include "Class_0232DF80.h"
#include "g_globals.h"

struct Mat02321218 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void updateObj02321218(Class_0232DF80* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02321218, void, self, value);
    Mat02321218* mat = gabi::call<Mat02321218*>(0x02412948);
    self->field_0x9F4 = mat->mField0x0.get(), self->field_0x9F8 = mat->mField0x4.get(), self->field_0x9FC = mat->mField0x8.get(), self->field_0xA00 = value;
    if (!(value > g_1003773C.get())) {
        Mat02321218* matAgain = gabi::call<Mat02321218*>(0x02412948);
        self->field_0x9E8 = matAgain->mField0x0.get(), self->field_0x9EC = matAgain->mField0x4.get(), self->field_0x9F0 = matAgain->mField0x8.get();
    }
}

VERIFY(0x02321218, updateObj02321218);
