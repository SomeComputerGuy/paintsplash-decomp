#include "paintsplash.h"

struct Table02555AA4 {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
};

struct Obj02555AA4 {
    u8 _pad0x24[0x24];
    gptr<Table02555AA4> mTable0x24;
    u8 _pad0x28[0x98 - 0x28];
    be<u32> mField0x98;
    be<u32> mField0x9C;
};

struct Pair02555AA4 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

struct FnResult02555AA4 {
    u8 _pad0x98[0x98];
    be<u32> mFirst0x98;
    be<u32> mSecond0x9C;
};

struct Singleton02555AA4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Self02555AA4 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Table02555AA4, mFunc0xB4, 0xB4);
PAINTSPLASH_OFFSET(Obj02555AA4, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(Obj02555AA4, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Obj02555AA4, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Pair02555AA4, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Pair02555AA4, mSecond0x04, 0x04);
PAINTSPLASH_OFFSET(Singleton02555AA4, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(FnResult02555AA4, mFirst0x98, 0x98);
PAINTSPLASH_OFFSET(FnResult02555AA4, mSecond0x9C, 0x9C);

static void dispatchAndRegister02555AA4(Self02555AA4* self)
{
    PAINTSPLASH_FUNC(0x02555AA4, void, self);
    u32 produced = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    Obj02555AA4* obj = gabi::call<Obj02555AA4*>(0x0225A598, produced);
    u32 fn = obj->mTable0x24->mFunc0xB4.get();
    u32 fnResult = gabi::call_ptr<u32>(fn, obj); gabi::FrameLocal<Pair02555AA4> local(sizeof(Pair02555AA4));
    FnResult02555AA4* fnObj = gabi::at<FnResult02555AA4>(fnResult);
    local->mFirst0x00 = fnObj->mFirst0x98.get(); local->mSecond0x04 = fnObj->mSecond0x9C.get();
    u32 result = gabi::call<u32>(0x02414A40, local.get());
    gabi::call<void>(0x025A5524, result, self, 1u);
    Singleton02555AA4* singleton = gabi::call<Singleton02555AA4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x02555AA4, dispatchAndRegister02555AA4);
