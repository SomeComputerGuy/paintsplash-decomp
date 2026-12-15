#include "paintsplash.h"

struct Self0216B864 {
    u8 _pad0x0A[0x0A];
    be<u8> mField0x0A;
    u8 _pad0x0B[0x09];
    be<u32> mField0x14;
};

struct Vtable0216B864 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Obj0216B864 {
    u8 _pad0x04[0x04];
    gptr<Vtable0216B864> mVtable0x04;
};

struct Holder0216B864 {
    be<u32> mField0x00;
};

struct Pair0216B864 {
    be<u32> mLo;
    be<u32> mHi;
};

struct Frame0216B864 {
    u8 _pad0x08[0x08];
    be<u32> mHolderBuf[2];
    u8 _pad0x18[0x08];
    Pair0216B864 mTemp;
    Pair0216B864 mTemp2;
};

PAINTSPLASH_OFFSET(Self0216B864, mField0x0A, 0x0A);
PAINTSPLASH_OFFSET(Self0216B864, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0216B864, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Vtable0216B864, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Frame0216B864, mHolderBuf, 0x08);
PAINTSPLASH_OFFSET(Frame0216B864, mTemp, 0x18);
PAINTSPLASH_OFFSET(Frame0216B864, mTemp2, 0x20);

static Pair32 createAndRegister_0216B864(Self0216B864* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0216B864, Pair32, self, arg4, arg5);
    gabi::FrameLocal<Frame0216B864> frame(offsetof(Frame0216B864, mHolderBuf));
    self->mField0x0A = 0;
    u32 existing = gabi::call<u32>(0x0216B010u, self, arg4);
    if (existing != 0) {
        gabi::call<void>(0x02168C8Cu, existing);
        gabi::call<void>(0x02414A6Cu, &frame->mTemp, existing);
        return Pair32{(u32)frame->mTemp.mLo, (u32)frame->mTemp.mHi};
    }
    Holder0216B864* holder = gabi::call<Holder0216B864*>(0x0216AFC8u, self, frame->mHolderBuf);
    if (holder == nullptr) {
        return Pair32{0u, 0u};
    }
    Obj0216B864* created = gabi::call<Obj0216B864*>(0x02413E40u, 0xC8u, 4u, 0x6C697665u);
    if (created != nullptr) {
        created = gabi::call<Obj0216B864*>(0x02167870u, created, (u32)self->mField0x14);
    }
    holder->mField0x00 = gabi::ea(created);
    gabi::call_ptr<void>(created->mVtable0x04->mFunc0x1C, created);
    gabi::call<void>(0x02168C44u, (u32)holder->mField0x00, arg4, arg5);
    gabi::call<void>(0x02168C8Cu, (u32)holder->mField0x00);
    gabi::call<void>(0x0216B074u, self);
    gabi::call<void>(0x02414A6Cu, &frame->mTemp2, (u32)holder->mField0x00);
    return Pair32{(u32)frame->mTemp2.mLo, (u32)frame->mTemp2.mHi};
}

VERIFY(0x0216B864, createAndRegister_0216B864);
