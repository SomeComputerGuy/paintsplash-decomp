#include "paintsplash.h"

struct TargetVTable02006870 {
    u8 _pad0x0[0x1D4];
    be<u32> mFn0x1D4;
    u8 _pad0x1D8[0x14];
    be<u32> mFn0x1EC;
    u8 _pad0x1F0[0x2C];
    be<u32> mFn0x21C;
    u8 _pad0x220[0x1C];
    be<u32> mFn0x23C;
};

struct Self02006870 {
    u8 _pad0x0[0x8];
    be<u32> mTarget;
    u8 _pad0xC[0x4];
    be<f64> mValue;
    be<u32> mKind;
};

PAINTSPLASH_OFFSET(Self02006870, mTarget, 0x8);
PAINTSPLASH_OFFSET(Self02006870, mValue, 0x10);
PAINTSPLASH_OFFSET(Self02006870, mKind, 0x18);
PAINTSPLASH_SIZE(Self02006870, 0x1C);
PAINTSPLASH_OFFSET(TargetVTable02006870, mFn0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(TargetVTable02006870, mFn0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(TargetVTable02006870, mFn0x21C, 0x21C);
PAINTSPLASH_OFFSET(TargetVTable02006870, mFn0x23C, 0x23C);

static s32 run02006870(Self02006870* self, u32 out, u32 flags)
{
    PAINTSPLASH_FUNC(0x02006870, s32, self, out, flags);
    u32 kind = self->mKind;
    if ((flags & 0x40000000u) == 0) {
        if ((flags & 0x1C000000u) != 0) {
            if (kind != flags) {
                return 0;
            }
            u32 target = self->mTarget;
            TargetVTable02006870* vtable = gabi::at<TargetVTable02006870>(gabi::load<u32>(target));
            u32 first = gabi::call_ptr<u32>(vtable->mFn0x1D4.get(), target, kind);
            u32 self10 = gabi::load<u32>(gabi::ea(self) + 0x10);
            gabi::call_ptr<void>(vtable->mFn0x21C.get(), target, out, self10, first);
            return 1;
        }
        if (kind == flags) {
            u32 target = self->mTarget;
            TargetVTable02006870* vtable = gabi::at<TargetVTable02006870>(gabi::load<u32>(target));
            u32 size = gabi::call_ptr<u32>(vtable->mFn0x1EC.get(), target, flags);
            gabi::call<void*>(0xC0004888, out, gabi::ea(&self->mValue), size);
            return 1;
        }
        if (kind == 5u) {
            if (flags != 11u) {
                return 0;
            }
            gabi::store<f64>(out, gabi::call<f64>(0x0274D7C4, gabi::load<u32>(gabi::ea(self) + 0x10), gabi::load<u32>(gabi::ea(self) + 0x14)));
            return 1;
        }
        if (kind != 11u || flags != 5u) {
            return 0;
        }
        Pair32 p = gabi::call<Pair32>(0x0274DA5C, (f64)self->mValue);
        gabi::store<u32>(out, p.r3);
        gabi::store<u32>(out + 4, p.r4);
        return 1;
    }
    if ((kind & 0x1C000000u) == 0) {
        return 0;
    }
    u32 target = self->mTarget;
    TargetVTable02006870* vtable = gabi::at<TargetVTable02006870>(gabi::load<u32>(target));
    u32 first = gabi::call_ptr<u32>(vtable->mFn0x1D4.get(), target, kind);
    u32 secondTarget = self->mTarget;
    u32 second = gabi::call_ptr<u32>(vtable->mFn0x1D4.get(), secondTarget, flags);
    s32 ok = gabi::call_ptr<s32>(vtable->mFn0x23C.get(), target, gabi::load<u32>(gabi::ea(self) + 0x10), first, second, out, 0u);
    if (ok != 0) {
        return 0;
    }
    gabi::store<u32>(out, gabi::load<u32>(gabi::ea(self) + 0x10));
    return 1;
}

VERIFY(0x02006870, run02006870);
