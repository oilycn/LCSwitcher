//
//  LCSwitcherLocalization.h
//  Self-contained UI localization for the standalone LCSwitcher.dylib.
//
//  No .lproj / .bundle resources are required. Language is resolved once at
//  runtime from +[NSLocale preferredLanguages]. Any zh* code (zh-Hans, zh-Hant,
//  zh-CN, …) keeps the original Simplified Chinese UI strings. Every other
//  language, including English, uses the English table as the default fallback.
//
//  Adding a language (example: Russian):
//    1. Insert LCSwitcherLanguageRussian before LCSwitcherLanguageCount.
//    2. In LCSwitcherDetectLanguage(), return that value when the preferred
//       language code hasPrefix:@"ru".
//    3. Add a [LCSwitcherLanguageRussian] = { ... } row to kLCSwitcherStrings
//       with the same LCSwitcherString* keys. Missing entries fall back to English.
//

#ifndef LCSwitcherLocalization_h
#define LCSwitcherLocalization_h

#import <Foundation/Foundation.h>

typedef NS_ENUM(NSInteger, LCSwitcherLanguage) {
    LCSwitcherLanguageEnglish = 0,
    LCSwitcherLanguageChinese,
    LCSwitcherLanguageCount
};

typedef NS_ENUM(NSInteger, LCSwitcherStringKey) {
    // Drawer dock
    LCSwitcherStringHome = 0,
    LCSwitcherStringScale,
    LCSwitcherStringPiP,
    LCSwitcherStringFullScreen,
    LCSwitcherStringRotate,
    LCSwitcherStringBead,
    LCSwitcherStringRotating,
    LCSwitcherStringExitFullScreen,
    LCSwitcherStringExitPiP,

    // App list status
    LCSwitcherStringRunningForeground,
    LCSwitcherStringRunningBackground,
    LCSwitcherStringPinnedTapToOpen,
    LCSwitcherStringTapToOpen,

    // Settings
    LCSwitcherStringSettingsTitle,
    LCSwitcherStringDone,
    LCSwitcherStringStyleClearCrystal,
    LCSwitcherStringStyleSoftFrost,
    LCSwitcherStringStyleCyanVioletGlow,
    LCSwitcherStringStyleSmokedGlass,
    LCSwitcherStringStyleAurora,
    LCSwitcherStringSectionGestures,
    LCSwitcherStringSectionGrid,
    LCSwitcherStringSectionSingleApp,
    LCSwitcherStringFooterGestures,
    LCSwitcherStringFooterGrid,
    LCSwitcherStringFooterSingleApp,
    LCSwitcherStringMultitaskStyle,
    LCSwitcherStringSidebar,
    LCSwitcherStringCards,
    LCSwitcherStringOpenWith,
    LCSwitcherStringLiquidBorder,
    LCSwitcherStringEdgeGesture,
    LCSwitcherStringBorderStyle,
    LCSwitcherStringBorderOpacity,
    LCSwitcherStringLayout,
    LCSwitcherStringList,
    LCSwitcherStringColumns3,
    LCSwitcherStringColumns4,
    LCSwitcherStringColumns5,
    LCSwitcherStringShowAppNames,
    LCSwitcherStringFollowSystemRotation,
    LCSwitcherStringBorderSettings,

    // Multitask card switcher
    LCSwitcherStringNoRunningApps,

    // Picture in Picture status
    LCSwitcherStringPiPNoActiveMultitaskWindow,
    LCSwitcherStringPiPUnsupported,
    LCSwitcherStringPiPNoWindow,

    LCSwitcherStringCount
};

NS_INLINE LCSwitcherLanguage LCSwitcherDetectLanguage(void) {
    NSString *preferred = [NSLocale preferredLanguages].firstObject ?: @"";
    NSString *code = preferred.lowercaseString;
    if ([code hasPrefix:@"zh"]) {
        return LCSwitcherLanguageChinese;
    }
    return LCSwitcherLanguageEnglish;
}

NS_INLINE LCSwitcherLanguage LCSwitcherCurrentLanguage(void) {
    static LCSwitcherLanguage language;
    static dispatch_once_t onceToken;
    dispatch_once(&onceToken, ^{
        language = LCSwitcherDetectLanguage();
    });
    return language;
}

NS_INLINE NSString *LCSwitcherLocalizedString(LCSwitcherStringKey key) {
    static NSString * const kLCSwitcherStrings[LCSwitcherLanguageCount][LCSwitcherStringCount] = {
        [LCSwitcherLanguageEnglish] = {
            [LCSwitcherStringHome] = @"Home",
            [LCSwitcherStringScale] = @"Scale",
            [LCSwitcherStringPiP] = @"PiP",
            [LCSwitcherStringFullScreen] = @"Full Screen",
            [LCSwitcherStringRotate] = @"Rotate",
            [LCSwitcherStringBead] = @"Bead",
            [LCSwitcherStringRotating] = @"Rotating",
            [LCSwitcherStringExitFullScreen] = @"Exit Full Screen",
            [LCSwitcherStringExitPiP] = @"Exit PiP",

            [LCSwitcherStringRunningForeground] = @"Running in Foreground",
            [LCSwitcherStringRunningBackground] = @"Running in Background",
            [LCSwitcherStringPinnedTapToOpen] = @"Pinned · Tap to Open",
            [LCSwitcherStringTapToOpen] = @"Tap to Open",

            [LCSwitcherStringSettingsTitle] = @"Liquid Border & Grid",
            [LCSwitcherStringDone] = @"Done",
            [LCSwitcherStringStyleClearCrystal] = @"Clear Crystal",
            [LCSwitcherStringStyleSoftFrost] = @"Soft Frost",
            [LCSwitcherStringStyleCyanVioletGlow] = @"Cyan-Violet Glow",
            [LCSwitcherStringStyleSmokedGlass] = @"Smoked Glass",
            [LCSwitcherStringStyleAurora] = @"Aurora",
            [LCSwitcherStringSectionGestures] = @"Gestures & Liquid Border",
            [LCSwitcherStringSectionGrid] = @"Drawer Grid",
            [LCSwitcherStringSectionSingleApp] = @"Single-App Mode",
            [LCSwitcherStringFooterGestures] = @"Shared by single-app and multitask modes. Hold the liquid border for 0.5 seconds to drag vertically or switch sides.",
            [LCSwitcherStringFooterGrid] = @"Switch between list and 3/4/5-column grids, and hide app names. Long-press an app in the drawer to close its process.",
            [LCSwitcherStringFooterSingleApp] = @"When on, single-app mode follows system rotation by default. You can still toggle this per app from the drawer.",
            [LCSwitcherStringMultitaskStyle] = @"Multitask Style",
            [LCSwitcherStringSidebar] = @"Sidebar",
            [LCSwitcherStringCards] = @"Cards",
            [LCSwitcherStringOpenWith] = @"Open With",
            [LCSwitcherStringLiquidBorder] = @"Liquid Border",
            [LCSwitcherStringEdgeGesture] = @"Edge Gesture",
            [LCSwitcherStringBorderStyle] = @"Border Style",
            [LCSwitcherStringBorderOpacity] = @"Border Opacity",
            [LCSwitcherStringLayout] = @"Layout",
            [LCSwitcherStringList] = @"List",
            [LCSwitcherStringColumns3] = @"3 Col",
            [LCSwitcherStringColumns4] = @"4 Col",
            [LCSwitcherStringColumns5] = @"5 Col",
            [LCSwitcherStringShowAppNames] = @"Show App Names",
            [LCSwitcherStringFollowSystemRotation] = @"Follow System Rotation",
            [LCSwitcherStringBorderSettings] = @"Border Settings",

            [LCSwitcherStringNoRunningApps] = @"No Running Apps",

            [LCSwitcherStringPiPNoActiveMultitaskWindow] = @"No active multitask app window found",
            [LCSwitcherStringPiPUnsupported] = @"Picture in Picture isn’t supported on this device or container",
            [LCSwitcherStringPiPNoWindow] = @"No app window available for Picture in Picture",
        },
        [LCSwitcherLanguageChinese] = {
            [LCSwitcherStringHome] = @"主页",
            [LCSwitcherStringScale] = @"缩放",
            [LCSwitcherStringPiP] = @"画中画",
            [LCSwitcherStringFullScreen] = @"全屏",
            [LCSwitcherStringRotate] = @"旋转",
            [LCSwitcherStringBead] = @"微珠",
            [LCSwitcherStringRotating] = @"旋转中",
            [LCSwitcherStringExitFullScreen] = @"退出全屏",
            [LCSwitcherStringExitPiP] = @"退出画中画",

            [LCSwitcherStringRunningForeground] = @"前台运行中",
            [LCSwitcherStringRunningBackground] = @"后台运行中",
            [LCSwitcherStringPinnedTapToOpen] = @"已置顶 · 轻点启动",
            [LCSwitcherStringTapToOpen] = @"轻点启动",

            [LCSwitcherStringSettingsTitle] = @"液态边框与网格设置",
            [LCSwitcherStringDone] = @"完成",
            [LCSwitcherStringStyleClearCrystal] = @"清透冰晶",
            [LCSwitcherStringStyleSoftFrost] = @"柔雾磨砂",
            [LCSwitcherStringStyleCyanVioletGlow] = @"青紫流光",
            [LCSwitcherStringStyleSmokedGlass] = @"烟熏深玻",
            [LCSwitcherStringStyleAurora] = @"极光幻彩",
            [LCSwitcherStringSectionGestures] = @"手势与液态边框",
            [LCSwitcherStringSectionGrid] = @"抽屉网格布局",
            [LCSwitcherStringSectionSingleApp] = @"单开模式",
            [LCSwitcherStringFooterGestures] = @"单任务与多任务实时共用；按住液态边框 0.5 秒可上下拖动或左右换边。",
            [LCSwitcherStringFooterGrid] = @"支持列表与 3/4/5 列切换及隐藏应用名；抽屉内长按应用可直接关闭对应进程。",
            [LCSwitcherStringFooterSingleApp] = @"开启后单开应用默认随系统重力感应与竖排锁自由旋转（可在抽屉内按单应用随时切换）。",
            [LCSwitcherStringMultitaskStyle] = @"多任务形态",
            [LCSwitcherStringSidebar] = @"侧边栏",
            [LCSwitcherStringCards] = @"卡片",
            [LCSwitcherStringOpenWith] = @"唤出方式",
            [LCSwitcherStringLiquidBorder] = @"液态边框",
            [LCSwitcherStringEdgeGesture] = @"边缘手势",
            [LCSwitcherStringBorderStyle] = @"液态边框质感",
            [LCSwitcherStringBorderOpacity] = @"液态边框透明度",
            [LCSwitcherStringLayout] = @"展示样式",
            [LCSwitcherStringList] = @"列表",
            [LCSwitcherStringColumns3] = @"3列",
            [LCSwitcherStringColumns4] = @"4列",
            [LCSwitcherStringColumns5] = @"5列",
            [LCSwitcherStringShowAppNames] = @"宫格显示应用名",
            [LCSwitcherStringFollowSystemRotation] = @"单开默认随系统旋转",
            [LCSwitcherStringBorderSettings] = @"边框设置",

            [LCSwitcherStringNoRunningApps] = @"暂无运行中的应用",

            [LCSwitcherStringPiPNoActiveMultitaskWindow] = @"未找到活跃的多任务子进程窗口",
            [LCSwitcherStringPiPUnsupported] = @"当前设备或容器不支持画中画",
            [LCSwitcherStringPiPNoWindow] = @"未找到可投屏的应用窗口",
        },
    };

    if (key < 0 || key >= LCSwitcherStringCount) {
        return @"";
    }

    LCSwitcherLanguage language = LCSwitcherCurrentLanguage();
    NSString *value = nil;
    if (language >= 0 && language < LCSwitcherLanguageCount) {
        value = kLCSwitcherStrings[language][key];
    }
    if (value.length == 0) {
        value = kLCSwitcherStrings[LCSwitcherLanguageEnglish][key];
    }
    return value ?: @"";
}

#define LCS(key) LCSwitcherLocalizedString(LCSwitcherString##key)
#define LCSF(key, ...) [NSString stringWithFormat:LCS(key), ##__VA_ARGS__]

#endif /* LCSwitcherLocalization_h */
