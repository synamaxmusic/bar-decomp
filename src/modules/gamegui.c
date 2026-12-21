// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
#include "module.h"
#include "global_exports.h"

typedef struct UnkSceneExports_s {
    char pad[0x20];
    void (*unk20)(GuiMenu *);
} UnkSceneExports;

typedef struct UnkPlyrExports_s {
    char pad[0x24];
    s32 unk24;
    s32 unk28;
} UnkPlyrExports;

void func_gamegui_004000A8(void);
void func_gamegui_004000B0(void);
void func_gamegui_00400194(GuiMenu *menu);
void func_gamegui_00400370(GuiMenu *menu);
void func_gamegui_004014F8(GuiMenu *menu);
void func_gamegui_00401748(void);
void func_gamegui_00401A7C(void);
void func_gamegui_00401AD8(s32 arg0);
void func_gamegui_00401AF8(GuiSlider *slider);
void func_gamegui_00401D34(GuiMenuItem *arg0);
void func_gamegui_00401D94(void *arg0);
void func_gamegui_00401DC4(void *arg0);
void func_gamegui_00401DF4(void *arg0);
void func_gamegui_00401E24(void *arg0);
void func_gamegui_00401E50(void *arg0);
void func_gamegui_00401E7C(void);
void func_gamegui_00401FE0(void);
void func_gamegui_00402030(void (*arg0)(void));
void func_gamegui_0040203C(void *arg0);
void func_gamegui_00402074(void *arg0);
void func_gamegui_00402088(void *arg0);
void func_gamegui_0040209C(void *arg0);
void func_gamegui_004020BC(void *arg0);
void func_gamegui_004020DC(void *arg0);
void func_gamegui_00402110(void *arg0);
void func_gamegui_00402130(void *arg0);
void func_gamegui_00402144(void *arg0);
void func_gamegui_00402158(void *arg0);
void func_gamegui_0040216C(void *arg0);
void func_gamegui_00402180(void *arg0);
void func_gamegui_00402194(void);
void func_gamegui_0040219C(void *arg0);
void func_gamegui_004021D4(void);
void func_gamegui_004021DC(s32 arg0);
void func_gamegui_00402358(s32 arg0);
u8 func_gamegui_004023B0(void);
void func_gamegui_004023BC(void *arg0);
void __entrypoint_func_gamegui_400000(GameGui_Exports *exports);

// .bss
s32 B_gamegui_00402C60[2]; // unreferenced padding
UnkStruct_gamegui_00402C68 D_gamegui_00402C68;
DlEdit_Exports *D_gamegui_00402D0C;
s32 D_gamegui_00402D10;
s32 D_gamegui_00402D14;
GuiMenuItem *D_gamegui_00402D18;
GuiMenuItem *D_gamegui_00402D1C;
GuiMenuItem *D_gamegui_00402D20;
GuiMenuItem *D_gamegui_00402D24;
GuiMenuItem *D_gamegui_00402D28;
s32 pad[2];

// external vars
extern s32 gDebugOptsCarSelect;
extern s32 gDebugOptsMinDt;
extern s32 gDebugProfilingState;
extern s32 gNumOpenCars;
extern s32 gNumOpenMtracks;
extern s32 gNumOpenTourns;
extern s32 gNumOpenTracks;
extern s32 gOptionsMusicVol;
extern s32 gOptionsSfxVol;
extern s32 gDebugEnable;
extern Scene_Exports *gSceneExports;
extern UnkRainExports *gRainExports;
extern UnkFlagExports *gFlagExports;
extern s32 D_80025D7C;

void __entrypoint_func_gamegui_400000(GameGui_Exports *exports) {
    uvUpdateFileAllocPtr(exports);
    exports->func_gamegui_004000A8 = func_gamegui_004000A8;
    exports->func_gamegui_004000B0 = func_gamegui_004000B0;
    exports->func_gamegui_00401748 = func_gamegui_00401748;
    exports->func_gamegui_00401A7C = func_gamegui_00401A7C;
    exports->func_gamegui_00401AD8 = func_gamegui_00401AD8;
    exports->func_gamegui_00401E7C = func_gamegui_00401E7C;
    exports->func_gamegui_00401FE0 = func_gamegui_00401FE0;
    exports->func_gamegui_00402030 = func_gamegui_00402030;
    exports->func_gamegui_00402358 = func_gamegui_00402358;
    exports->func_gamegui_004023B0 = func_gamegui_004023B0;
    exports->D_gamegui_00402C68 = &D_gamegui_00402C68;
}

void func_gamegui_004000A8(void) {
}

void func_gamegui_004000B0(void) {
    GuiMenu *menu;

    if (!gDebugEnable) {
        return;
    }
    D_gamegui_00402C68.unkC = 1;
    func_gamegui_00401E7C();
    menu = gUvGuiExports->uvGuiGetMenu(gUvGuiExports->uvGuiNewMenu());
    gUvGuiExports->uvGuiSetMenuTitle(menu, "N E E D   F O R   S P E E D");
    gUvGuiExports->uvGuiAddMenu(&D_gamegui_00402C68.gui, menu);
    func_gamegui_00400194(menu);
    func_gamegui_00400370(menu);
    func_gamegui_004014F8(menu);
    gSceneExports->func_scene_00400EC8(menu);
}

void func_gamegui_00400194(GuiMenu *menu) {
    GuiMenuOption *menuOption;
    GuiSlider *slider;

    menuOption = gUvGuiExports->uvGuiGetMenuOption(gUvGuiExports->uvGuiNewMenuOption());
    gUvGuiExports->uvGuiSetMenuOptionName(menuOption, "race");
    gUvGuiExports->uvGuiAddMenuOption(menu, menuOption);
    gMiscExports->miscCreateGuiSlider(menuOption, "num players", 0x12, 1.0f, 4.0f,
                                      &gGameSettings->numPlayers, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "ai", 0x12, 0.0f, 7.0f, &gGameSettings->numAiCars,
                                      &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "ai record", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgRaceAiRecord, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "steer assist", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgSteerAssist, &slider);
    gMiscExports->func_misc_00403BEC(menuOption, "* play *", func_gamegui_00401E24);
    gMiscExports->func_misc_00403BEC(menuOption, "* battle *", func_gamegui_00401E50);
}

// .data
s32 D_gamegui_00402AB0[1] = { 1 };
s32 D_gamegui_00402AB4[2] = { 1, 0 };
s32 D_gamegui_00402ABC[1] = { 0 };

char *sTextureFilterValuesLabel[] = { "DEFAULT", "POINT", "AVERAGE", "BILERP" };

char *sTexturePerspValuesLabel[] = { "DEFAULT", "NONE", "PERSP" };

char *sTextureDetailValuesLabel[] = { "DEFAULT", "CLAMP", "SHARPEN", "DETAIL" };

char *sMipmapValuesLabel[] = { "DEFAULT", "TRILINEAR", "BILINEAR", "NONE" };

char *sFramerateValuesLabel[] = { "60 Hz", "30 Hz", "20 Hz", "15 Hz", "12 Hz" };

char *sHudValuesLabel[] = { "NONE", "FONTS", "RECTS", "BOTH" };

void func_gamegui_00400370(GuiMenu *menu) {
    GuiMenuOption *menuOption;
    GuiSlider *slider;
    char pad[0x4];
    UnkPlyrExports *player;

    player = uvGetLoadedModule('plyr');

    menuOption = gUvGuiExports->uvGuiGetMenuOption(gUvGuiExports->uvGuiNewMenuOption());
    gUvGuiExports->uvGuiSetMenuOptionName(menuOption, "dbg");
    gUvGuiExports->uvGuiAddMenuOption(menu, menuOption);

    gMiscExports->miscCreateGuiSlider(menuOption, "open cars", 0x12, 1.0f, 12.0f, &gNumOpenCars,
                                      &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "open tracks", 0x12, 1.0f, 7.0f, &gNumOpenTracks,
                                      &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "open mtracks", 0x12, 1.0f, 9.0f, &gNumOpenMtracks,
                                      &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "open tourns", 0x12, 1.0f, 4.0f, &gNumOpenTourns,
                                      &slider);

    D_gamegui_00402D20 = gMiscExports->miscCreateGuiSlider(
        menuOption, "play sfx", 0x12, 0.0f,
        (f32) (gUvEmitterExports->func_uvemitter_rom_004027E4() - 1), &D_gamegui_00402D10, &slider);
    gUvGuiExports->uvGuiSliderSetCallback(slider, (s32) &func_gamegui_00401AF8);

    gUvGuiExports->func_uvgui_rom_0040221C(
        gMiscExports->miscCreateGuiSlider(menuOption, "play midi", 0x12, 0.0f,
                                          (f32) (gUvCmidiExports->uvaGetSeqCount() - 1),
                                          &D_gamegui_00402D14, &slider),
        3, func_gamegui_00401D34);

    gMiscExports->func_misc_00403BEC(menuOption, "txtcount", func_gamegui_004023BC);

    {
        static char *sDebugValuesLabel[] = { "NONE",       "PERF BRIEF", "PERF FONT",   "PERF BARS",
                                              "PERF TIMES", "PERF BOTH",  "PERF PRINTF", "MEM DEBUG",
                                              "MEM VIEWER", "ZBUFFER",    "CHAN TIMES",  "CULL DEBUG",
                                              "FREE MEM",   "ANTIALIAS",  "SFX DEBUG",   "SFX DEBUG2" };

        gMiscExports->miscCreateGuiSlider(menuOption, "debug", 2, 0, 15.0f, &gGameSettings->debugState,
                                          &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sDebugValuesLabel);
    }

    {
        static char *sFrateDisValuesLabel[] = { "NONE", "HZ", "ALL" };

        gMiscExports->miscCreateGuiSlider(menuOption, "frate disp", 0x12, 0.0f, 2.0f,
                                          &gGameSettings->dbgFrateDisp, &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sFrateDisValuesLabel);
    }

    gMiscExports->miscCreateGuiSlider(menuOption, "defaultmaterial", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDefaultMaterialFlag, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "abort mode", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgAbortMode, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "plyr lead", 0x11, 0.0f, 25000.0f,
                                      &gGameSettings->dbgPlayerLead, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "dbg mx speed", 0x11, 0.1f, 300.0f,
                                      &gGameSettings->dbgMxSpeed, &slider);

    gMiscExports->miscCreateGuiSlider(menuOption, "hud", 0x12, 0.0f, 3.0f, &gGameSettings->dbgHudState,
                                      &slider);
    gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sHudValuesLabel);

    {
        static char *sAiDebugValuesLabel[] = { "NONE", "CUR CAR", "ALL CARS" };

        gMiscExports->miscCreateGuiSlider(menuOption, "ai dbg", 0x12, 0.0f, 2.0f,
                                          &gGameSettings->dbgAiDbgState, &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sAiDebugValuesLabel);
    }

    {
        static char *sProfilingValuesLabel[] = { "NONE", "INT", "NON INT" };

        gMiscExports->miscCreateGuiSlider(menuOption, "profiling", 0x12, 0.0f, 2.0f,
                                          &gDebugProfilingState, &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sProfilingValuesLabel);
    }
    menuOption = gUvGuiExports->uvGuiGetMenuOption(gUvGuiExports->uvGuiNewMenuOption());
    gUvGuiExports->uvGuiSetMenuOptionName(menuOption, "opts");
    gUvGuiExports->uvGuiAddMenuOption(menu, menuOption);

    if (player != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "speed scale", 0x11, 0.0f, 1.0f, player->unk28,
                                          &slider);
    }

    gMiscExports->miscCreateGuiSlider(menuOption, "mindt", 0x11, 0.01f, 1.0f, &gDebugOptsMinDt,
                                      &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "inf laps", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgInfLapsFlag, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "max txts", 0x12, 1.0f, 500.0f,
                                      &gGameSettings->dbgNumMaxTxts, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "music", 2, 0, 8.0f, &gOptionsMusicVol, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "sfx", 2, 0, 8.0f, &gOptionsSfxVol, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "suspension", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgSuspensionFlag, &slider);

    {
        static char *sTileSortValuesLabel[] = { "NONE", "TRANSPARENT", "OPAQUE" };

        gMiscExports->miscCreateGuiSlider(menuOption, "tile sort", 0x12, 0.0f, 2.0f,
                                          &gGameSettings->dbgTileSort, &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sTileSortValuesLabel);
    }

    gMiscExports->func_misc_00403BEC(menuOption, "replay", func_gamegui_0040219C);

    {
        static char *sRecordIntoValuesLabel[] = { "RECORDER OFF", "RECORDER ON" };

        gMiscExports->miscCreateGuiSlider(menuOption, "recordintro", 0x12, 0.0f, 1.0f,
                                          &gGameSettings->dbgOptsRecordIntro, &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sRecordIntoValuesLabel);
    }

    {
        static char *sCarValuesLabel[] = { "CAR CLASS C 1", "CAR CLASS C 2", "CAR CLASS C 3",
                                              "CAR CLASS B 4", "CAR CLASS B 5", "CAR CLASS B 6",
                                              "CAR CLASS A 7", "CAR CLASS A 8", "CAR CLASS A 9",
                                              "CAR BONUS 10",  "CAR BONUS 11",  "BATTLE CAR" };
        gMiscExports->miscCreateGuiSlider(menuOption, "car", 0x12, 0.0f, 11.0f, &gDebugOptsCarSelect,
                                          &slider);
        gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sCarValuesLabel);
    }

    gMiscExports->miscCreateGuiSlider(menuOption, "shadow", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgOptsCarShadow, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "loscheckoff", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgOptsLosCheckOff, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "vel cam", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgOptsVelCam, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "drawingoff", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgOptsDrawingOff, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "glare", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgOptsGlare, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "framerate", 0x12, 0.0f, 4.0f,
                                      &gGameSettings->dbgOptsFrameRate, &slider);
    gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sFramerateValuesLabel);

    menuOption = gUvGuiExports->uvGuiGetMenuOption(gUvGuiExports->uvGuiNewMenuOption());
    gUvGuiExports->uvGuiSetMenuOptionName(menuOption, "disp");
    gUvGuiExports->uvGuiAddMenuOption(menu, menuOption);

    gMiscExports->miscCreateGuiSlider(menuOption, "masks", 0x12, 0, 1, &gGameSettings->dbgDispMasks,
                                      &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "vi gamma", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDispViGamma, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "vi gamdith", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDispViGamDith, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "vi divot", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDispViDivot, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "vi dither", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDispViDither, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "antialias", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDispAntialias, &slider);

    gMiscExports->miscCreateGuiSlider(menuOption, "txtfilter", 0x12, 0.0f, 3.0f,
                                      &gGameSettings->dbgDispTxtFilter, &slider);
    gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sTextureFilterValuesLabel);

    gMiscExports->miscCreateGuiSlider(menuOption, "txtpersp", 0x12, 0.0f, 2.0f,
                                      &gGameSettings->dbgDispTxtPersp, &slider);
    gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sTexturePerspValuesLabel);

    gMiscExports->miscCreateGuiSlider(menuOption, "txtdetail", 0x12, 0.0f, 3.0f,
                                      &gGameSettings->dbgDispTxtDetail, &slider);
    gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sTextureDetailValuesLabel);

    gMiscExports->miscCreateGuiSlider(menuOption, "mipmap", 0x12, 0.0f, 3.0f,
                                      &gGameSettings->dbgDispMipmap, &slider);
    gUvGuiExports->uvGuiSetSliderValuesLabel(slider, sMipmapValuesLabel);

    D_gamegui_00402D18 = gMiscExports->miscCreateGuiSlider(menuOption, "x scale", 2, 0.0f, 2.0f,
                                                           &D_gamegui_00402AB0, &slider);
    D_gamegui_00402D1C = gMiscExports->miscCreateGuiSlider(menuOption, "y scale", 2, 0.0f, 2.0f,
                                                           &D_gamegui_00402AB4, &slider);
    gMiscExports->miscCreateGuiSlider(menuOption, "brightness", 0x11, -1.0f, 1.0f, &D_gamegui_00402ABC,
                                      &slider);

    menuOption = gUvGuiExports->uvGuiGetMenuOption(gUvGuiExports->uvGuiNewMenuOption());
    gUvGuiExports->uvGuiSetMenuOptionName(menuOption, "dsbl");
    gUvGuiExports->uvGuiAddMenuOption(menu, menuOption);

    gMiscExports->miscCreateGuiSlider(menuOption, "good framerate", 0x12, 0.0f, 1.0f,
                                      &gGameSettings->dbgDisableGoodFramera, &slider);
    gMiscExports->func_misc_00403BEC(menuOption, "no midi", func_gamegui_00401D94);
    gMiscExports->func_misc_00403BEC(menuOption, "no sfx", func_gamegui_00401DC4);
    gMiscExports->func_misc_00403BEC(menuOption, "no snd", func_gamegui_00401DF4);

    if (gUvPfxExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no particles", 0x12, 0.0f, 1.0f,
                                          gUvPfxExports->sNoParticlesFlag, &slider);
    }

    if (gUvDobjExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no dobjs", 0x12, 0.0f, 1.0f,
                                          gUvDobjExports->sNoDobjsFlag, &slider);
    }

    if (gUvEnvExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no fog", 0x12, 0.0f, 1.0f, gUvEnvExports->unk28,
                                          &slider);
        gMiscExports->miscCreateGuiSlider(menuOption, "no envdraw", 0x12, 0.0f, 1.0f,
                                          gUvEnvExports->unk2C, &slider);
    }

    if (gUvTerraExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no sobjs", 0x12, 0.0f, 1.0f,
                                          gUvTerraExports->sNoSobjsFlag, &slider);
        gMiscExports->miscCreateGuiSlider(menuOption, "no tobjs", 0x12, 0.0f, 1.0f,
                                          gUvTerraExports->sNoTobjsFlag, &slider);
    }

    if (gUvGfxStateExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no transp", 0x12, 0.0f, 1.0f,
                                          gUvGfxStateExports->unk78, &slider);
    }

    if (gSkidExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no skid", 0x12, 0.0f, 1.0f, gSkidExports->unk14,
                                          &slider);
    }

    if (gRainExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no rain", 0x12, 0.0f, 1.0f, gRainExports->unk24,
                                          &slider);
    }

    if (gScrnExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no brdr", 0x12, 0.0f, 1.0f, gScrnExports->unk1C,
                                          &slider);
    }

    if (player != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no hud", 0x12, 0.0f, 1.0f, player->unk24,
                                          &slider);
    }

    if (gFlagExports != NULL) {
        gMiscExports->miscCreateGuiSlider(menuOption, "no flag", 0x12, 0.0f, 1.0f, gFlagExports->unk18,
                                          &slider);
    }
}

void func_gamegui_004014F8(GuiMenu *menu) {
    GuiMenuOption *menuOption;

    menuOption = gUvGuiExports->uvGuiGetMenuOption(gUvGuiExports->uvGuiNewMenuOption());
    gUvGuiExports->uvGuiSetMenuOptionName(menuOption, "tools");
    gUvGuiExports->uvGuiAddMenuOption(menu, menuOption);
    D_gamegui_00402D24 = gMiscExports->func_misc_00403BEC(menuOption, "models", func_gamegui_0040203C);
    D_gamegui_00402D28 = gMiscExports->func_misc_00403BEC(menuOption, "cars", func_gamegui_0040203C);
    gMiscExports->func_misc_00403BEC(menuOption, "ufo", func_gamegui_00402074);
    gMiscExports->func_misc_00403BEC(menuOption, "intro", func_gamegui_004020DC);
    gMiscExports->func_misc_00403BEC(menuOption, "demo", func_gamegui_0040209C);
    gMiscExports->func_misc_00403BEC(menuOption, "credits", func_gamegui_004020BC);
    gMiscExports->func_misc_00403BEC(menuOption, "victory", func_gamegui_00402110);
    gMiscExports->func_misc_00403BEC(menuOption, "taskedit", func_gamegui_00402130);
    gMiscExports->func_misc_00403BEC(menuOption, "aiedit", func_gamegui_00402088);
    gMiscExports->func_misc_00403BEC(menuOption, "texture view", func_gamegui_00402144);
    gMiscExports->func_misc_00403BEC(menuOption, "color bars", func_gamegui_00402158);
    gMiscExports->func_misc_00403BEC(menuOption, "selection", func_gamegui_0040216C);
    gMiscExports->func_misc_00403BEC(menuOption, "prof car", func_gamegui_00402180);
}

void func_gamegui_00401748(void) {
    UvGui_Exports *temp_v1;
    s32 i;

    if (gDebugEnable == 0) {
        return;
    }

    for (i = 0; i < 4; i++) {
        if ((gUvContExports->uvControllerButtonHeld(i, 0x20) != 0)
            && (gUvContExports->uvControllerButtonHeld(i, 0x10) != 0)) {
            if (gUvGuiExports == NULL) {
                if ((u32) _uvMemGetBlocksSize() < 150000) {
                    return;
                }
                gUvGuiExports = uvLoadModule('ugui');
                D_gamegui_00402D0C = uvLoadModule('dled');
                uvLoadFile('UVFT', 3);
            }
            if (gUvGuiExports != NULL) {
                gUvGuiExports->func_uvgui_rom_004015B8(&D_gamegui_00402C68.gui, 0x10, i);
                D_80025D7C = i;
            }
            break;
        }
    }
    if ((gUvContExports->uvControllerButtonPress((u8) D_gamegui_00402C68.gui.contNo, 0x800) != 0)
        && (D_gamegui_00402C68.unk9C != NULL)) {
        switch (D_gamegui_00402C68.unkC) {
            case 0:
                D_gamegui_00402C68.unk0 = 1;
                break;
            case 1:
                D_gamegui_00402C68.unk0 = 1;
                break;
            case 2:
                D_gamegui_00402C68.unk0 = 0;
                break;
        }
        if (D_gamegui_00402C68.unk0 != 0) {
            if ((gUvGuiExports == NULL) && ((u32) _uvMemGetBlocksSize() < 0x249F0)) {
                D_gamegui_00402C68.unk0 = 0;
                return;
            }
            func_gamegui_00401E7C();
            D_gamegui_00402C68.unk9C();
            D_gamegui_00402C68.unk0 = 1;
            gUvGuiExports->func_uvgui_rom_004016E0(0);
            D_gamegui_00402C68.unkC = 2;
        } else {
            D_gamegui_00402C68.unkC = 0;
        }
    }
    if (gUvContExports->uvControllerButtonPress((u8) D_gamegui_00402C68.gui.contNo, 0x400) != 0) {
        switch (D_gamegui_00402C68.unkC) {
            case 0:
                D_gamegui_00402C68.unk0 = 1;
                break;
            case 1:
                D_gamegui_00402C68.unk0 = 0;
                break;
            case 2:
                D_gamegui_00402C68.unk0 = 1;
                break;
        }
        if (D_gamegui_00402C68.unk0 != 0) {
            if ((gUvGuiExports == NULL) && ((u32) _uvMemGetBlocksSize() < 0x249F0)) {
                D_gamegui_00402C68.unk0 = 0;
                return;
            }
            func_gamegui_00401E7C();
            func_gamegui_004000B0();
            gUvGuiExports->func_uvgui_rom_004016E0(0);
            D_gamegui_00402C68.unkC = 1;
            D_gamegui_00402C68.unk0 = 1;
        } else {
            D_gamegui_00402C68.unkC = 0;
        }
    }
    if (D_gamegui_00402C68.unk0 != 0) {
        gUvGuiExports->func_uvgui_rom_004016A0(&D_gamegui_00402C68.gui, 1);
        gUvGuiExports->func_uvgui_rom_00401290(&D_gamegui_00402C68.gui);
    }
}

void func_gamegui_00401A7C(void) {
    if (D_gamegui_00402C68.unk0 != 0) {
        gUvGuiExports->uvGuiRender(&D_gamegui_00402C68.gui);
        return;
    }
    gUvFontExports->uvFontGenDList();
}

void func_gamegui_00401AD8(s32 arg0) {
    if (gDebugEnable) {
        D_gamegui_00402C68.unk0 = arg0;
    }
}

void func_gamegui_00401AF8(GuiSlider *slider) {
    f32 var_fv0;
    static s32 D_gamegui_00402BC8 = -1;
    static s32 D_gamegui_00402BCC = -1;

    if (D_gamegui_00402D20->unkC == 3) {
        if (D_gamegui_00402BC8 != -1) {
            gUvEmitterExports->func_uvemitter_rom_0040075C(D_gamegui_00402BC8);
        }
        D_gamegui_00402BCC = -1;
        D_gamegui_00402BC8 = -1;
        return;
    }
    if (D_gamegui_00402D10 != D_gamegui_00402BCC) {
        if (D_gamegui_00402BC8 != -1) {
            gUvEmitterExports->func_uvemitter_rom_0040075C(D_gamegui_00402BC8);
        }
        gUvGuiExports->uvGuiSliderSetLabel(slider, gSndExports->func_snd_004023F4(D_gamegui_00402D10));
        D_gamegui_00402BC8 = gUvEmitterExports->uvGetEmitter();
        if (D_gamegui_00402BC8 != -1) {
            D_gamegui_00402BCC = D_gamegui_00402D10;
            gUvEmitterExports->func_uvemitter_rom_004007B4(D_gamegui_00402BC8, D_gamegui_00402D10);
            gUvEmitterExports->uvEmitterProps(D_gamegui_00402BC8, 5, 0, 0);
            var_fv0 = gSndExports->func_snd_004023A8(D_gamegui_00402D10) / 22050.0f;
            if (var_fv0 < 0.0001f) {
                var_fv0 = 0.0001f;
            } else if (var_fv0 > 2.0f) {
                var_fv0 = 2.0f;
            }
            gUvEmitterExports->func_uvemitter_rom_00400D48(D_gamegui_00402BC8, var_fv0);
            gUvEmitterExports->func_uvemitter_rom_00401010(D_gamegui_00402BC8);
        }
    }
}

u32 sColorDitherTypeTable[4] = { 0, 0x40, 0x80, 0xC0 };
u32 sAlphaDitherTypeTable[4] = { G_AD_NOTPATTERN, G_AD_PATTERN, G_AD_NOISE, G_AD_DISABLE };

s32 s[] = { 0xFFFFFFFF, 0,          0x3000,     0x2000,     0xFFFFFFFF, 0,
            0x80000,    0xFFFFFFFF, 0,          0x20000,    0x40000,    0xFFFFFFFF,
            0xFC26A004, 0xFC887E04, 0xFC887E04, 0xFFFFFFFF, 0x1F1093FF, 0x8810F3FF,
            0x8810F3FF, 0xFFFFFFFF, 0x10000,    0x10000,    0 };

s32 D_gamegui_00402C50[] = { 0x002C0000, __entrypoint_func_gamegui_400000 };

void func_gamegui_00401D34(GuiMenuItem *arg0) {
    GuiSlider *slider = arg0->slider;
    if (slider->state != 1) {
        gSndExports->sndSetMusic((u16) D_gamegui_00402D14);
        gSndExports->sndSetMusicState(0U);
    }
}

void func_gamegui_00401D94(void *arg0) {
    gUvCmidiExports->uvaSeqStop();
}

void func_gamegui_00401DC4(void *arg0) {
    gUvEmitterExports->func_uvemitter_rom_0040290C();
}

void func_gamegui_00401DF4(void *arg0) {
    gUvAudiomgrExports->func_uvaudiomgr_rom_004012E4();
}

void func_gamegui_00401E24(void *arg0) {
    if (gGameSettings->numPlayers >= 2) {
        gGameSettings->numAiCars = 0;
    }
    gGameSettings->newGameState = GAME_STATE_RACE;
}

void func_gamegui_00401E50(void *arg0) {
    if (gGameSettings->numPlayers < 2) {
        gGameSettings->numPlayers = 2;
    }
    gGameSettings->newGameState = GAME_STATE_BATTLE;
}

void func_gamegui_00401FE0(void);

void func_gamegui_00401E7C(void) {
    s32 sp2C;

    sp2C = gGameSettings->unk8C;
    if (gGameSettings->unk18C != 0) {
        if (gUvGuiExports == NULL) {
            gUvGuiExports = uvLoadModule('ugui');
            D_gamegui_00402D0C = uvLoadModule('dled');
            uvLoadFile('UVFT', 3);
        }
        gUvGuiExports->uvGuiInit(&D_gamegui_00402C68.gui);
        gUvGuiExports->func_uvgui_rom_0040126C(&D_gamegui_00402C68.gui, 0x17, 0x128, 0x11, 0xDE);
        gUvGuiExports->func_uvgui_rom_004015B8(&D_gamegui_00402C68.gui, 1, 0x8000);
        gUvGuiExports->func_uvgui_rom_004015B8(&D_gamegui_00402C68.gui, 2, 0x4000);
        gUvGuiExports->func_uvgui_rom_004015B8(&D_gamegui_00402C68.gui, 0x11, 0);
        gUvGuiExports->func_uvgui_rom_004015B8(&D_gamegui_00402C68.gui, 0x12, 1);
        gUvGuiExports->func_uvgui_rom_004015B8(&D_gamegui_00402C68.gui, 0x10, sp2C);
        func_gamegui_00401FE0();
        D_gamegui_00402C68.unk0 = 0;
        D_gamegui_00402C68.unkC = 0;
    }
}

void func_gamegui_00401FE0(void) {
    gUvGuiExports->func_uvgui_rom_00401614(&D_gamegui_00402C68.gui, -1, 3);
    gUvDebugExports->func_uvdbg_rom_004029D4(3);
}

void func_gamegui_00402030(void (*arg0)(void)) {
    D_gamegui_00402C68.unk9C = arg0;
}

void func_gamegui_0040203C(void *arg0) {
    if (arg0 == D_gamegui_00402D28) {
        gGameSettings->sceneEditorMode = MODE_CAR_EDITOR;
    } else {
        gGameSettings->sceneEditorMode = MODE_SCENE_EDITOR;
    }
    gGameSettings->newGameState = GAME_STATE_SCENE_EDITOR;
}

void func_gamegui_00402074(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_UFO_CAMERA;
}

void func_gamegui_00402088(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_AI_EDIT;
}

void func_gamegui_0040209C(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_DEMO;
    gGameSettings->replayCam = DEMO_REPLAY_CAM_ON;
}

void func_gamegui_004020BC(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_CREDITS;
    gGameSettings->replayCam = DEMO_REPLAY_CAM_ON;
}

void func_gamegui_004020DC(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_INTRO;
    gGameSettings->currentTrack = TRACK_INTRO1;
    gGameSettings->finishedIntroCount = 0;
    gGameSettings->replayCam = INTRO_REPLAY_CAM_ON;
    gGameSettings->playIntroFlag = 1;
}

void func_gamegui_00402110(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_VICTORY;
    gGameSettings->currentTrack = TRACK_FINISH;
}

void func_gamegui_00402130(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_TASK_EDITOR;
}

void func_gamegui_00402144(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_TEXTURE_VIEWER;
}

void func_gamegui_00402158(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_COLOR_BARS;
}

void func_gamegui_0040216C(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_SELECTION;
}

void func_gamegui_00402180(void *arg0) {
    gGameSettings->newGameState = GAME_STATE_PROFILE_CAR;
}

void func_gamegui_00402194(void) {
}

void func_gamegui_0040219C(void *arg0) {
    if (gGameSettings->introReplayState != 0) {
        gGameSettings->introReplayState = 0;
    } else {
        gGameSettings->introReplayState = 1;
        gGameSettings->newGameState = gGameSettings->currentGameState;
    }
}

void func_gamegui_004021D4(void) {
}

void func_gamegui_004021DC(s32 arg0) {
    Gfx **gdl;
    s32 features;

    gdl = gUvGfxMgrExports->uvGetDisplayListHead();
    gDPPipeSync(gdl[0]++);
    gDPSetColorDither(gdl[0]++, sColorDitherTypeTable[gGameSettings->colorDither]);
    gDPSetAlphaDither(gdl[0]++, sAlphaDitherTypeTable[gGameSettings->alphaDither]);
    gUvGfxStateExports->func_uvgfxstate_rom_0040146C(-1);
    if (!gGameSettings->dbgDispAntialias) {
        gUvGfxStateExports->func_uvgfxstate_rom_00401460(0x400000);
    }
    if (gGameSettings->dbgDispViGamma) {
        features = OS_VI_GAMMA_ON;
    } else {
        features = OS_VI_GAMMA_OFF;
    }
    if (gGameSettings->dbgDispViGamDith) {
        features |= OS_VI_GAMMA_DITHER_ON;
    } else {
        features |= OS_VI_GAMMA_DITHER_OFF;
    }
    if (gGameSettings->dbgDispViDither) {
        features |= OS_VI_DITHER_FILTER_ON;
    } else {
        features |= OS_VI_DITHER_FILTER_OFF;
    }
    if (gGameSettings->dbgDispViDivot) {
        features |= OS_VI_DIVOT_ON;
    } else {
        features |= OS_VI_DIVOT_OFF;
    }
    osViSetSpecialFeatures(features);
}

void func_gamegui_00402358(s32 arg0) {
    CallbackList *callbackList;

    gUvChanExports->func_uvchannel_rom_00400288(arg0, 6, &callbackList, 0);
    gUvCbckExports->uvAddCallback(callbackList, func_gamegui_004021DC, NULL, 0x21);
}

u8 func_gamegui_004023B0(void) {
    return D_gamegui_00402C68.unk0;
}

void func_gamegui_004023BC(void *arg0) {
    s32 count;
    s32 i;
    int s1;
    ParsedUVTX *v0 = NULL;
    u16 v1;
    s1 = 0;

    count = uvGetFilesCount('UVTX');
    for (i = 0; i < count; i++) {
        if (uvGetFileInstanceCount('UVTX', i) > 0) {
            v0 = uvGetLoadedFile('UVTX', i);
            v1 = v0->unk1A;
            s1 += v1;
        }
    }
}