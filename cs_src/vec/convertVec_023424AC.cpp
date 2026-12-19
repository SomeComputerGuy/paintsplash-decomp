#include "paintsplash.h"
#include "Class_0234204C.h"

struct Vec3u023424AC {
    be<u32> mX0x00;
    be<u32> mY0x04;
    be<u32> mZ0x08;
};

struct Vec3f023424AC {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

static void convertVec023424AC(Class_0234204C* self, s32 mode, Vec3f023424AC* vec, Vec3u023424AC* source)
{
    PAINTSPLASH_FUNC(0x023424AC, void, self, mode, vec, source);
    void* globalVec = (gabi::cpu->cr[6] = (mode == 0), gabi::at<void>(0x10039214u));
    if (mode == 0) {
        f32 x = vec->x, y = vec->y, z = vec->z;
        gabi::call<void>(0x0234204C, self, globalVec, vec, source, x, y, z);
        return;
    }
    u32 value = self->field_0x4;
    if ((s32)value == 0) {
        gabi::store<u32>(gabi::ea(vec) + 0x00u, source->mX0x00.get()), gabi::store<u32>(gabi::ea(vec) + 0x04u, source->mY0x04.get()), gabi::store<u32>(gabi::ea(vec) + 0x08u, source->mZ0x08.get());
        return;
    }
    gabi::call<void>(0x02748F40, value, globalVec, vec, gabi::at<void>(gabi::ea(vec) + 0x04u), gabi::at<void>(gabi::ea(vec) + 0x08u));
}

VERIFY(0x023424AC, convertVec023424AC);
