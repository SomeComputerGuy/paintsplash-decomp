#include "paintsplash.h"

struct AmbientAllocatorVtable026F9058 {
    u8 _pad0x14[0x14];
    be<u32> mAllocate;
};

struct AmbientAllocator026F9058 {
    gptr<AmbientAllocatorVtable026F9058> mVtable;
};

struct AmbientInfo026F9058 {
    be<u32> mParamCallback;
    be<u32> mArgCallback;
    gptr<AmbientAllocator026F9058> mArgAllocator;
    gptr<u8> mArg;
    be<u32> mArgSize;
};

struct BasicSound026F9058 {
    u8 _pad0x18[0x18];
    AmbientInfo026F9058 mAmbientInfo;
};

PAINTSPLASH_OFFSET(AmbientInfo026F9058, mParamCallback, 0x0);
PAINTSPLASH_OFFSET(AmbientInfo026F9058, mArgCallback, 0x4);
PAINTSPLASH_OFFSET(AmbientInfo026F9058, mArgAllocator, 0x8);
PAINTSPLASH_OFFSET(AmbientInfo026F9058, mArg, 0xC);
PAINTSPLASH_OFFSET(AmbientInfo026F9058, mArgSize, 0x10);
PAINTSPLASH_OFFSET(BasicSound026F9058, mAmbientInfo, 0x18);

static void setAmbientInfo026F9058(BasicSound026F9058* self, const AmbientInfo026F9058* info)
{
    PAINTSPLASH_FUNC(0x026F9058, void, self, info);
    AmbientAllocator026F9058* allocator = info->mArgAllocator.get();
    u32 allocate = allocator->mVtable->mAllocate.get();
    void* arg = gabi::call_ptr<void*>(allocate, allocator, (u32)info->mArgSize.get());
    if (!arg) return;
    gabi::call<void>(0xC0004888, arg, info->mArg.get(), (u32)info->mArgSize.get());
    self->mAmbientInfo = *info;
    self->mAmbientInfo.mArg = static_cast<u8*>(arg);
}

VERIFY(0x026F9058, setAmbientInfo026F9058);
