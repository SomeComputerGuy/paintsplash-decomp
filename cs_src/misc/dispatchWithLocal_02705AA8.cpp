#include "paintsplash.h"
#include "Class_02705B6C.h"

struct VDispatch02705AA8 {
    u8 _pad0x94[0x94];
    be<u32> mFunc0x94;
    u8 _pad0xBC[0xBC - 0x98];
    be<u32> mFunc0xBC;
};

struct DispatchArg02705AA8 {
    u8 _pad0xC[0xC];
    gptr<VDispatch02705AA8> mTable0xC;
};

struct LocalFrame02705AA8 {
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u8> mField0x18;
};

PAINTSPLASH_OFFSET(DispatchArg02705AA8, mTable0xC, 0xC);
PAINTSPLASH_OFFSET(VDispatch02705AA8, mFunc0x94, 0x94);
PAINTSPLASH_OFFSET(VDispatch02705AA8, mFunc0xBC, 0xBC);

static u32 dispatchWithLocal_02705AA8(Class_02705B6C* base, DispatchArg02705AA8* arg)
{
    PAINTSPLASH_FUNC(0x02705AA8, u32, base, arg);
    u32 fn = arg->mTable0xC->mFunc0xBC;
    u32 converted = gabi::call_ptr<u32>(fn, arg);
    gabi::Local<LocalFrame02705AA8> frame;
    gabi::call<void>(0x02705884, arg, base->field_0x8.get(), frame.get());
    u32 limit = frame->mField0x14;
    if ((s32)limit == 0) {
        return 0;
    }
    u32 fnAgain = arg->mTable0xC->mFunc0x94; u32 offset = frame->mField0x8;
    gabi::call_ptr<void>(fnAgain, arg, converted + offset + limit, 0u);
    return 1;
}

VERIFY(0x02705AA8, dispatchWithLocal_02705AA8);
