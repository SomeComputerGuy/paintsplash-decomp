#include "paintsplash.h"

struct RangeHolder026323AC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

struct InnerHolder026323AC {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct TableHolder026323AC {
    be<u32> mField0x0;
};

struct ScaledSlot026323AC {
    be<f32> mValue0x0;
};

PAINTSPLASH_OFFSET(RangeHolder026323AC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(RangeHolder026323AC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(InnerHolder026323AC, mField0x78, 0x78);
PAINTSPLASH_OFFSET(TableHolder026323AC, mField0x0, 0);
PAINTSPLASH_OFFSET(ScaledSlot026323AC, mValue0x0, 0);

static void storeScaledValue_026323AC(RangeHolder026323AC* self, u32 argument, f32 value)
{
    PAINTSPLASH_FUNC(0x026323AC, void, self, argument, value);
    if (self->mField0x30 == 0u || ((s32)(self->mField0x34 - self->mField0x30) >> 2) == 0) return;
    u32 innerHolder = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x10u);
    u32 inner = gabi::at<InnerHolder026323AC>(innerHolder)->mField0x78;
    if (inner == 0u) return; u32 table = gabi::at<TableHolder026323AC>(inner)->mField0x0;
    u32 slot = table + (argument << 8) + 0x68u;
    gabi::at<ScaledSlot026323AC>(slot)->mValue0x0 = gabi::fmuls_ppc(value, gabi::load<f32>(0x100B6084u));
}

VERIFY(0x026323AC, storeScaledValue_026323AC);
