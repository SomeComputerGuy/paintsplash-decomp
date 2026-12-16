#include "paintsplash.h"

struct WaveBank021DE064 {
    be<u32> mWaveTable;
    be<u32> mWaveCount;
    be<u32> mWaveGroupArray;
    be<u32> mWaveGroupCount;
    u8 _pad0x28[0x28 - 0x10];
    u8 _pad0x38[0x38 - 0x28];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(WaveBank021DE064, mWaveTable, 0x0);
PAINTSPLASH_OFFSET(WaveBank021DE064, mWaveCount, 0x4);
PAINTSPLASH_OFFSET(WaveBank021DE064, mWaveGroupArray, 0x8);
PAINTSPLASH_OFFSET(WaveBank021DE064, mWaveGroupCount, 0xC);
PAINTSPLASH_OFFSET(WaveBank021DE064, mVtable, 0x38);
PAINTSPLASH_SIZE(WaveBank021DE064, 0x3C);

static WaveBank021DE064* constructWaveBank_021DE064(WaveBank021DE064* bank)
{
    PAINTSPLASH_FUNC(0x021DE064, WaveBank021DE064*, bank);
    if (bank == nullptr) {
        bank = gabi::at<WaveBank021DE064>(gabi::call<u32>(0x02413DAC, 0x3Cu));
        if (bank == nullptr)
            return bank;
    }
    bank->mWaveGroupArray = 0, bank->mVtable = 0x100163BCu, bank->mWaveGroupCount = 0, bank->mWaveTable = 0, bank->mWaveCount = 0;
    gabi::call<void>(0x021DDF08, gabi::ea(bank) + 0x28, 0u);
    return bank;
}

VERIFY(0x021DE064, constructWaveBank_021DE064);
