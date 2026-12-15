#include "paintsplash.h"

struct SavedArgs02696BA4 {
    be<u32> mArg3;
    be<u32> mArg4;
    be<u32> mArg5;
    be<u32> mArg6;
    be<u32> mArg7;
    be<u32> mArg8;
    be<u32> mArg9;
    be<u32> mArg10;
};

struct Descriptor02696BA4 {
    be<u8> mKind0x0;
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    be<u32> mNested0x4;
    be<u32> mSavedArgs0x8;
};

struct Nested02696BA4 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(SavedArgs02696BA4, mArg3, 0);
PAINTSPLASH_OFFSET(SavedArgs02696BA4, mArg10, 0x1C);
PAINTSPLASH_OFFSET(Descriptor02696BA4, mKind0x0, 0);
PAINTSPLASH_OFFSET(Descriptor02696BA4, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Descriptor02696BA4, mNested0x4, 0x4);
PAINTSPLASH_OFFSET(Descriptor02696BA4, mSavedArgs0x8, 0x8);
PAINTSPLASH_OFFSET(Nested02696BA4, mValue0x0, 0);

static u32 forwardArgs02696BA4(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10)
{
    PAINTSPLASH_FUNC(0x02696BA4, u32, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    gabi::Local<SavedArgs02696BA4> saved;
    gabi::Local<Nested02696BA4> nested;
    gabi::Local<Descriptor02696BA4> descriptor;
    saved->mArg3 = arg3, saved->mArg4 = arg4, saved->mArg5 = arg5, saved->mArg6 = arg6, saved->mArg7 = arg7, saved->mArg8 = arg8, saved->mArg9 = arg9, saved->mArg10 = arg10, descriptor->mKind0x0 = 2u, descriptor->mFlag0x1 = 0u, descriptor->mNested0x4 = gabi::ea(nested.get()), descriptor->mSavedArgs0x8 = gabi::ea(saved.get());
    gabi::call<u32>(0x02696B8C, arg3, arg4, descriptor.get());
    return arg3;
}

VERIFY(0x02696BA4, forwardArgs02696BA4);
