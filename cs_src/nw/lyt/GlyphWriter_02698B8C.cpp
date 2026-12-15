#include "paintsplash.h"

struct TagProcessor02698B8C {
    u8 mOpaque;
};

struct WideTagProcessor02698B8C {
    u8 mOpaque;
};

struct TagRegistration02698B8C {
    u8 mOpaque;
};

static void initializeTagProcessors_02698B8C()
{
    PAINTSPLASH_FUNC(0x02698B8C, void);
    be<u32>* tagGuard = gabi::at<be<u32>>(0x100D2B68u);
    if (*tagGuard == 0) {
        *tagGuard = 1;
        gabi::call<void>(0x02698E70, gabi::at<TagProcessor02698B8C>(0x10169684u));
        gabi::call<void>(0x0274626C, gabi::at<TagRegistration02698B8C>(0x100B6308u));
    }
    be<u32>* wideTagGuard = gabi::at<be<u32>>(0x100D2B6Cu);
    if (*wideTagGuard == 0) {
        *wideTagGuard = 1;
        gabi::call<void>(0x02698EC4, gabi::at<WideTagProcessor02698B8C>(0x10169688u));
        gabi::call<void>(0x0274626C, gabi::at<TagRegistration02698B8C>(0x100B6314u));
    }
}

VERIFY(0x02698B8C, initializeTagProcessors_02698B8C);
