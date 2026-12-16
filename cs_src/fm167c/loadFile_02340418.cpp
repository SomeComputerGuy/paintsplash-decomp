#include "paintsplash.h"

struct Inner02340418 {
    u8 _pad0x16C[0x16C];
    be<u32> mField0x16C;
    be<u32> mField0x170;
};

struct Self02340418 {
    gptr<Inner02340418> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x104[0x104 - 0x8];
    be<u8> mField0x104;
};

struct FileHandle02340418 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Inner02340418, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Inner02340418, mField0x170, 0x170);
PAINTSPLASH_OFFSET(Self02340418, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02340418, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02340418, mField0x104, 0x104);

static void loadFile02340418(Self02340418* self)
{
    PAINTSPLASH_FUNC(0x02340418, void, self);
    u32 selfAddr = gabi::ea(self); u8 flag = self->mField0x104.get(); Inner02340418* inner = self->mField0x0.get();
    u32 client = inner->mField0x16C.get(); u32 arg5 = 0u;
    if ((s32)flag != 42) {
        arg5 = selfAddr + 0x104u;
    }
    u32 pathAddr = gabi::ea(inner) + 0x170u;
    gabi::Local<FileHandle02340418> fileHandle;
    u32 result = gabi::call<u32>(0xC0004470u, client, pathAddr, arg5, 0x10038E00u, fileHandle.get(), 0xFFFFFFFFu);
    u32 selfField4 = gabi::ea(&self->mField0x4) + (result & 0u);
    gabi::call<void>(0x0234341Cu, selfAddr + 0x204u, result, selfField4, 0xC0004470u);
    if ((s32)result >= 0) {
        Inner02340418* inner2 = self->mField0x0.get();
        u32 client2 = inner2->mField0x16C.get(); u32 pathAddr2 = gabi::ea(inner2) + 0x170u;
        u32 handleValue = fileHandle->mValue.get() + (pathAddr2 & 0u);
        result = gabi::call<u32>(0xC0004440u, client2, pathAddr2, handleValue, selfAddr + 0x218u, 0xFFFFFFFFu);
        gabi::call<void>(0x0234341Cu, selfAddr + 0x204u, result, selfField4, 0xC0004440u);
        if ((s32)result >= 0) {
            Inner02340418* inner3 = self->mField0x0.get();
            u32 client3 = inner3->mField0x16C.get(); u32 pathAddr3 = gabi::ea(inner3) + 0x170u; u32 handleValue3 = fileHandle->mValue.get();
            u32 closeResult = gabi::call<u32>(0xC0004410u, client3, pathAddr3, handleValue3, 0xFFFFFFFFu);
            gabi::call<void>(0x0234341Cu, selfAddr + 0x204u, closeResult, selfField4, 0xC0004410u);
        }
    }
    gabi::call<void>(0x02343608u, selfAddr + 0x204u, 0u);
    gabi::call<void>(0x02343648u, selfAddr + 0x204u, 0u);
}

VERIFY(0x02340418, loadFile02340418);
