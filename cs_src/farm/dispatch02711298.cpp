#include "paintsplash.h"

struct Inner02711298 {
    be<u32> mObject;
};

struct Holder02711298 {
    u8 _pad0x2C[0x2C];
    gfn mFunc0x2C;
};

struct Object02711298 {
    u8 _pad0x28[0x28];
    gptr<Holder02711298> mHolder0x28;
};

struct Value02711298 {
    u8 _opaque;
};

struct Arg02711298 {
    gptr<Inner02711298> mInner;
    gptr<Value02711298> mValue0x04;
};

PAINTSPLASH_OFFSET(Holder02711298, mFunc0x2C, 0x2C);
PAINTSPLASH_SIZE(Holder02711298, 0x30);
PAINTSPLASH_OFFSET(Object02711298, mHolder0x28, 0x28);
PAINTSPLASH_SIZE(Object02711298, 0x2C);
PAINTSPLASH_OFFSET(Arg02711298, mValue0x04, 0x04);
PAINTSPLASH_SIZE(Arg02711298, 0x08);

static u32 dispatch02711298(Arg02711298* arg)
{
    PAINTSPLASH_FUNC(0x02711298, u32, arg);
    Inner02711298* inner = arg->mInner.get(); Value02711298* value = arg->mValue0x04.get();
    Object02711298* object = gabi::at<Object02711298>(inner->mObject.get()); u32 result = gabi::call<u32>(0x0270D928, value);
    u32 fn = object->mHolder0x28->mFunc0x2C.get();
    gabi::call_ptr<void>(fn, object);
    return result;
}

VERIFY(0x02711298, dispatch02711298);
