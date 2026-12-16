#include "paintsplash.h"

struct VtableObj0239A3C0 {
    u8 _pad0x6C[0x6C];
    be<u32> mFunc0x6C;
    u8 _pad0x14[0x14];
    be<u32> mFunc0x84;
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0xD4;
};

struct Obj0239A3C0 {
    u8 _pad0x24[0x24];
    gptr<VtableObj0239A3C0> mField0x24;
};

struct Ret0239A3C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Ret1Holder0239A3C0 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

struct Self0239A3C0 {
    u8 _pad0xA8[0xA8];
    be<s32> mField0xA8;
    gptr<Obj0239A3C0> mField0xAC;
};

PAINTSPLASH_OFFSET(VtableObj0239A3C0, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(VtableObj0239A3C0, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(VtableObj0239A3C0, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(Obj0239A3C0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Ret0239A3C0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Ret1Holder0239A3C0, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self0239A3C0, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Self0239A3C0, mField0xAC, 0xAC);

static void dispatchSequence0239A3C0(Self0239A3C0* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x0239A3C0, void, self, arg4, arg5, arg6, arg7);
    Obj0239A3C0* obj = self->mField0xAC;
    if (obj == nullptr) {
        return;
    }
    if (self->mField0xA8.get() < 0) {
        return;
    }
    u32 firstFunc = obj->mField0x24->mFunc0x84.get(); Ret1Holder0239A3C0* firstResult = gabi::call_ptr<Ret1Holder0239A3C0*>(firstFunc, obj, arg4, arg5, arg6, arg7); Obj0239A3C0* objAgain = self->mField0xAC;
    u32 secondFunc = objAgain->mField0x24->mFunc0x6C.get(); Ret0239A3C0* secondResult = gabi::call_ptr<Ret0239A3C0*>(secondFunc, objAgain, arg4, arg5, arg6, arg7);
    Obj0239A3C0* objThird = self->mField0xAC; u32 fieldA8 = self->mField0xA8.get(); VtableObj0239A3C0* vtable = objThird->mField0x24; u32 innerValue = secondResult->mField0x14.get();
    u32 converted = gabi::call<u32>(0x023C181C, innerValue, fieldA8); u32 thirdFunc = vtable->mFunc0xD4.get(); u32 address = firstResult->mField0x20.get() + (u32)self->mField0xA8.get() * 0x3Cu; Obj0239A3C0* objFourth = self->mField0xAC;
    gabi::call_ptr<void>(thirdFunc, objFourth, converted, address, arg6, arg7);
}

VERIFY(0x0239A3C0, dispatchSequence0239A3C0);
