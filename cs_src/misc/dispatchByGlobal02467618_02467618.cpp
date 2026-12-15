#include "paintsplash.h"

struct Obj02467618 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct VTable02467618 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Target02467618 {
    u8 _pad0x34[0x34];
    gptr<VTable02467618> mTable0x34;
};

PAINTSPLASH_OFFSET(Obj02467618, mField0x14, 0x14);
PAINTSPLASH_OFFSET(VTable02467618, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Target02467618, mTable0x34, 0x34);

static void dispatchByGlobal02467618(u32 self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02467618, void, self, first, second);
    u32 result = gabi::call<u32>(0x022352D4, gabi::load<u32>(0x100B5F64u), self, 0u);
    if (result != 0) {
        result = gabi::call<u32>(0x022352D4, gabi::load<u32>(0x100B5F64u), self, 0u);
        Target02467618* target = gabi::at<Target02467618>(result);
        gabi::call_ptr<void>(target->mTable0x34->mFunc0x34.get(), target, first, second);
    }
    Obj02467618* obj = gabi::at<Obj02467618>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    obj->mField0x14 = 1;
}

VERIFY(0x02467618, dispatchByGlobal02467618);
