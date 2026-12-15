#include "paintsplash.h"

struct Local024E16E4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x14];
};

struct Object024E16E4 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

PAINTSPLASH_OFFSET(Object024E16E4, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Object024E16E4, mField0x1FC, 0x1FC);

static void registerObject024E16E4(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x024E16E4, void, self, arg4);
    u32 inner = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, inner);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E16E4> local;
    gabi::call<void>(0x021AE9C0, linked, local.get(), arg4, singleton);
    u32 resultObject = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    Object024E16E4* object = gabi::at<Object024E16E4>(resultObject);
    u32 field0x1F8 = object->mField0x1F8, field0x1FC = object->mField0x1FC;
    (object->mField0x1F8 = field0x1F8, object->mField0x1FC = (field0x1FC | 1u) & 0xFFFFFFF9u, 0u);
    u32 singleton2 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(singleton2 + 0x14u, 1u);
}

VERIFY(0x024E16E4, registerObject024E16E4);
