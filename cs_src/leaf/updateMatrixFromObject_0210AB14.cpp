#include "paintsplash.h"
#include "g_globals.h"

struct Vtable0210AB14 {
    u8 _pad0x1C[0x1C];
    gfn mFirst0x1C;
    u8 _pad0x6C[0x6C - 0x20];
    gfn mSecond0x6C;
    u8 _pad0xC4[0xC4 - 0x70];
    gfn mThird0xC4;
};

struct Object0210AB14 {
    gptr<Vtable0210AB14> mVtable0x0;
};

struct Matrix0210AB14 {
    be<u32> mWords[16];
};

PAINTSPLASH_OFFSET(Vtable0210AB14, mFirst0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable0210AB14, mSecond0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable0210AB14, mThird0xC4, 0xC4);
PAINTSPLASH_OFFSET(Object0210AB14, mVtable0x0, 0);

static void updateMatrixFromObject_0210AB14(Object0210AB14* self)
{
    PAINTSPLASH_FUNC(0x0210AB14, void, self);
    u32 firstHandler = self->mVtable0x0.get()->mFirst0x1C.get();
    gabi::Local<u32> padA;
    u32 result = gabi::call_ptr<u32>(firstHandler, self);
    gabi::Local<u32> padB;
    u32 secondHandler = self->mVtable0x0.get()->mSecond0x6C.get();
    gabi::Local<u32> padC;
    u32 scaled = gabi::call_ptr<u32>(secondHandler, self, 0u);
    gabi::Local<u32> padD;
    f32 scaleNumerator = g_1001395C.get();
    gabi::Local<u32> declPad;
    u32 scaleNumeratorBits = 0;
    gabi::Local<u32> padE;
    __builtin_memcpy(&scaleNumeratorBits, &scaleNumerator, sizeof(scaleNumeratorBits));
    gabi::Local<u32> padF;
    f32 scale = gabi::fdivs_ppc(scaleNumerator, gabi::load<f32>(scaled));
    gabi::Local<Matrix0210AB14> matrix;
    gabi::Local<u32> padG;
    if ((scaleNumeratorBits & 0x7F800000u) == 0x3F800000u) {
        gabi::call<void>(0x0210E2F8u, matrix.get(), result, scale);
    }
    gabi::Local<Matrix0210AB14> copy;
    gabi::Local<u32> padH;
    if (gabi::ea(copy.get()) != gabi::ea(matrix.get())) {
        for (u32 i = 0; i != 16u; i++) copy->mWords[i] = matrix->mWords[i];
    }
    gabi::Local<u32> padI;
    u32 thirdHandler = self->mVtable0x0.get()->mThird0xC4.get();
    gabi::Local<u32> padJ;
    gabi::call_ptr<void>(thirdHandler, self, copy.get());
}

VERIFY(0x0210AB14, updateMatrixFromObject_0210AB14);
