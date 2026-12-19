#include "paintsplash.h"
#include "g_globals.h"

struct Out025B95BC {
    be<u32> mWord0;
    be<u32> mWord1;
    be<u32> mWord2;
    be<u32> mWord3;
    be<u32> mWord4;
};

struct Bits025B95BC {
    be<u32> mHi;
    be<u32> mLo;
};

static void decomp025B95BC(void* self)
{
    PAINTSPLASH_FUNC(0x025B95BC, void, self);
    f32 scale = g_10087A60.get();
    u32 scaleBits = 0;
    __builtin_memcpy(&scaleBits, &scale, sizeof(scaleBits));
    f64 bias = gabi::load<f64>(0x10087A68 + (scaleBits & 0u));
    gabi::FrameLocal<Bits025B95BC> bits(sizeof(Bits025B95BC));
    u32 outOff = sizeof(Bits025B95BC) + sizeof(Bits025B95BC);
    gabi::FrameLocal<Out025B95BC> out(outOff);
    u32 dst = gabi::ea(self) + 0x18 + (outOff - sizeof(Bits025B95BC) - sizeof(Bits025B95BC));
    for (u32 i = 0; i < 0x101; i++) {
        bits->mHi = 0x43300000, bits->mLo = i ^ 0x80000000u;
        f64 raw = gabi::load<f64>(gabi::ea(bits.get()));
        f32 single = (f32)gabi::fsub_ppc(raw, bias);
        f32 value = gabi::fmuls_ppc(single, scale);
        gabi::call<u32>(0x025B93A4, out.get(), self, value);
        gabi::store<u32>(dst, (u32)out->mWord0), gabi::store<u32>(dst + 4, (u32)out->mWord1), gabi::store<u32>(dst + 8, (u32)out->mWord2), gabi::store<u32>(dst + 0xC, (u32)out->mWord3), gabi::store<u32>(dst + 0x10, (u32)out->mWord4);
        dst += 0x14;
    }
}

VERIFY(0x025B95BC, decomp025B95BC);
