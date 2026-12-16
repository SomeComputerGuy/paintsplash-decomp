#include "paintsplash.h"

struct Inner025E4E8C {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
    u8 _pad0x28[0x134];
    be<u32> mFunc0x15C;
};

struct Obj025E4E8C {
    u8 _pad0xA0[0xA0];
    gptr<Inner025E4E8C> mInner0xA0;
};

struct Self025E4E8C {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
    be<u32> mField0x10;
    u8 _pad0x14[0x04];
    be<u32> mEntries0x18[2];
};

struct Temp025E4E8C {
    be<u32> mWords[8];
};

struct Frame025E4E8C {
    Temp025E4E8C mTemp;
    u64 mTail;
};

PAINTSPLASH_OFFSET(Self025E4E8C, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self025E4E8C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self025E4E8C, mEntries0x18, 0x18);
PAINTSPLASH_OFFSET(Obj025E4E8C, mInner0xA0, 0xA0);
PAINTSPLASH_OFFSET(Inner025E4E8C, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Inner025E4E8C, mFunc0x15C, 0x15C);
PAINTSPLASH_OFFSET(Frame025E4E8C, mTemp, 0x00);
PAINTSPLASH_OFFSET(Frame025E4E8C, mTail, 0x20);

static u32 clzRotatedByte_025E4E8C(u32 value)
{
    u32 clz = value != 0 ? (u32)__builtin_clz(value) : 32u;
    return ((clz << 27) | (clz >> 5)) & 0x7FFFFFFu ^ 1u;
}

static void processList_025E4E8C(Self025E4E8C* self)
{
    PAINTSPLASH_FUNC(0x025E4E8C, void, self);
    gabi::FrameLocal<Frame025E4E8C> frame(sizeof(Frame025E4E8C) - offsetof(Frame025E4E8C, mTemp) - sizeof(Temp025E4E8C));
    Temp025E4E8C* temp = &frame->mTemp;
    u32 selfAddr = gabi::ea(self);
    for (u32 index = 0; index < 2u; index++) {
        if ((s32)self->mEntries0x18[index] != 0) {
            gabi::call<void>(0x025E4910u, temp, self, index);
            Obj025E4E8C* obj = gabi::call<Obj025E4E8C*>(0x025E4604u, temp);
            gabi::call_ptr<void>(obj->mInner0xA0->mFunc0x24, obj);
        }
    }
    u64 bits = (0x43300000ull << 32) | self->mField0x0C;
    f64 countDouble;
    __builtin_memcpy(&countDouble, &bits, 8);
    f32 scaled = (f32)gabi::fsub_ppc(countDouble, gabi::load<f64>(0x1008A2E8u)); u32 node = self->mField0x10; u32 rotated = clzRotatedByte_025E4E8C(node ^ (selfAddr + 0x10u)) & 0xFFu; f32 accumulator = gabi::fmuls_ppc(scaled, gabi::load<f32>(0x1008A2F0u)); f32 stepValue = gabi::load<f32>(0x1008A2F4u);
    while (rotated != 0) {
        u32 prevAddr = gabi::load<u32>(node - 0x10u);
        if ((s32)prevAddr != 0) {
            Obj025E4E8C* prev = gabi::at<Obj025E4E8C>(prevAddr);
            gabi::call_ptr<void>(prev->mInner0xA0->mFunc0x24, prev);
            Obj025E4E8C* prevAgain = gabi::at<Obj025E4E8C>(gabi::load<u32>(node - 0x10u));
            gabi::call_ptr<void>(prevAgain->mInner0xA0->mFunc0x15C, prevAgain, accumulator); accumulator = gabi::fadds_ppc(accumulator, stepValue);
        }
        node = gabi::load<u32>(node);
        rotated = clzRotatedByte_025E4E8C(node ^ (selfAddr + 0x10u)) & 0xFFu;
    }
}

VERIFY(0x025E4E8C, processList_025E4E8C);
