/****************************************************************************
** Meta object code from reading C++ file 'basegui.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../basegui.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'basegui.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_BaseGui_t {
    QByteArrayData data[169];
    char stringdata0[2470];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_BaseGui_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_BaseGui_t qt_meta_stringdata_BaseGui = {
    {
QT_MOC_LITERAL(0, 0, 7), // "BaseGui"
QT_MOC_LITERAL(1, 8, 12), // "frameChanged"
QT_MOC_LITERAL(2, 21, 0), // ""
QT_MOC_LITERAL(3, 22, 16), // "ABMarkersChanged"
QT_MOC_LITERAL(4, 39, 6), // "secs_a"
QT_MOC_LITERAL(5, 46, 6), // "secs_b"
QT_MOC_LITERAL(6, 53, 16), // "videoInfoChanged"
QT_MOC_LITERAL(7, 70, 5), // "width"
QT_MOC_LITERAL(8, 76, 6), // "height"
QT_MOC_LITERAL(9, 83, 3), // "fps"
QT_MOC_LITERAL(10, 87, 11), // "timeChanged"
QT_MOC_LITERAL(11, 99, 19), // "time_ready_to_print"
QT_MOC_LITERAL(12, 119, 12), // "current_time"
QT_MOC_LITERAL(13, 132, 13), // "quitSolicited"
QT_MOC_LITERAL(14, 146, 17), // "openFileRequested"
QT_MOC_LITERAL(15, 164, 10), // "guiChanged"
QT_MOC_LITERAL(16, 175, 3), // "gui"
QT_MOC_LITERAL(17, 179, 18), // "preferencesChanged"
QT_MOC_LITERAL(18, 198, 17), // "tabletModeChanged"
QT_MOC_LITERAL(19, 216, 8), // "new_mode"
QT_MOC_LITERAL(20, 225, 4), // "open"
QT_MOC_LITERAL(21, 230, 4), // "file"
QT_MOC_LITERAL(22, 235, 8), // "openFile"
QT_MOC_LITERAL(23, 244, 9), // "openFiles"
QT_MOC_LITERAL(24, 254, 5), // "files"
QT_MOC_LITERAL(25, 260, 12), // "openFavorite"
QT_MOC_LITERAL(26, 273, 7), // "openURL"
QT_MOC_LITERAL(27, 281, 3), // "url"
QT_MOC_LITERAL(28, 285, 7), // "openVCD"
QT_MOC_LITERAL(29, 293, 11), // "openAudioCD"
QT_MOC_LITERAL(30, 305, 7), // "openDVD"
QT_MOC_LITERAL(31, 313, 10), // "openBluRay"
QT_MOC_LITERAL(32, 324, 13), // "openDirectory"
QT_MOC_LITERAL(33, 338, 9), // "directory"
QT_MOC_LITERAL(34, 348, 14), // "helpFirstSteps"
QT_MOC_LITERAL(35, 363, 7), // "helpFAQ"
QT_MOC_LITERAL(36, 371, 13), // "helpCLOptions"
QT_MOC_LITERAL(37, 385, 16), // "helpCheckUpdates"
QT_MOC_LITERAL(38, 402, 10), // "helpDonate"
QT_MOC_LITERAL(39, 413, 20), // "showHelpDonateDialog"
QT_MOC_LITERAL(40, 434, 5), // "bool*"
QT_MOC_LITERAL(41, 440, 8), // "accepted"
QT_MOC_LITERAL(42, 449, 14), // "helpShowConfig"
QT_MOC_LITERAL(43, 464, 9), // "helpAbout"
QT_MOC_LITERAL(44, 474, 7), // "loadSub"
QT_MOC_LITERAL(45, 482, 13), // "loadAudioFile"
QT_MOC_LITERAL(46, 496, 18), // "setInitialSubtitle"
QT_MOC_LITERAL(47, 515, 13), // "subtitle_file"
QT_MOC_LITERAL(48, 529, 16), // "setInitialSecond"
QT_MOC_LITERAL(49, 546, 6), // "second"
QT_MOC_LITERAL(50, 553, 23), // "showFindSubtitlesDialog"
QT_MOC_LITERAL(51, 577, 23), // "openUploadSubtitlesPage"
QT_MOC_LITERAL(52, 601, 22), // "showVideoPreviewDialog"
QT_MOC_LITERAL(53, 624, 12), // "showPlaylist"
QT_MOC_LITERAL(54, 637, 1), // "b"
QT_MOC_LITERAL(55, 639, 18), // "showVideoEqualizer"
QT_MOC_LITERAL(56, 658, 18), // "showAudioEqualizer"
QT_MOC_LITERAL(57, 677, 14), // "showMplayerLog"
QT_MOC_LITERAL(58, 692, 7), // "showLog"
QT_MOC_LITERAL(59, 700, 21), // "showPreferencesDialog"
QT_MOC_LITERAL(60, 722, 24), // "showFilePropertiesDialog"
QT_MOC_LITERAL(61, 747, 14), // "showGotoDialog"
QT_MOC_LITERAL(62, 762, 18), // "showSubDelayDialog"
QT_MOC_LITERAL(63, 781, 20), // "showAudioDelayDialog"
QT_MOC_LITERAL(64, 802, 18), // "showStereo3dDialog"
QT_MOC_LITERAL(65, 821, 21), // "showAddBookmarkDialog"
QT_MOC_LITERAL(66, 843, 18), // "showBookmarkDialog"
QT_MOC_LITERAL(67, 862, 14), // "exitFullscreen"
QT_MOC_LITERAL(68, 877, 16), // "toggleFullscreen"
QT_MOC_LITERAL(69, 894, 17), // "toggleCompactMode"
QT_MOC_LITERAL(70, 912, 12), // "setStayOnTop"
QT_MOC_LITERAL(71, 925, 15), // "changeStayOnTop"
QT_MOC_LITERAL(72, 941, 14), // "checkStayOnTop"
QT_MOC_LITERAL(73, 956, 11), // "Core::State"
QT_MOC_LITERAL(74, 968, 15), // "toggleStayOnTop"
QT_MOC_LITERAL(75, 984, 21), // "setForceCloseOnFinish"
QT_MOC_LITERAL(76, 1006, 1), // "n"
QT_MOC_LITERAL(77, 1008, 18), // "forceCloseOnFinish"
QT_MOC_LITERAL(78, 1027, 25), // "setForceStartInFullscreen"
QT_MOC_LITERAL(79, 1053, 22), // "forceStartInFullscreen"
QT_MOC_LITERAL(80, 1076, 11), // "closeWindow"
QT_MOC_LITERAL(81, 1088, 12), // "setJumpTexts"
QT_MOC_LITERAL(82, 1101, 16), // "setWindowCaption"
QT_MOC_LITERAL(83, 1118, 5), // "title"
QT_MOC_LITERAL(84, 1124, 10), // "openRecent"
QT_MOC_LITERAL(85, 1135, 21), // "enterFullscreenOnPlay"
QT_MOC_LITERAL(86, 1157, 20), // "exitFullscreenOnStop"
QT_MOC_LITERAL(87, 1178, 22), // "exitFullscreenIfNeeded"
QT_MOC_LITERAL(88, 1201, 19), // "playlistHasFinished"
QT_MOC_LITERAL(89, 1221, 24), // "addToPlaylistCurrentFile"
QT_MOC_LITERAL(90, 1246, 12), // "displayState"
QT_MOC_LITERAL(91, 1259, 5), // "state"
QT_MOC_LITERAL(92, 1265, 14), // "displayMessage"
QT_MOC_LITERAL(93, 1280, 7), // "message"
QT_MOC_LITERAL(94, 1288, 4), // "time"
QT_MOC_LITERAL(95, 1293, 14), // "gotCurrentTime"
QT_MOC_LITERAL(96, 1308, 15), // "initializeMenus"
QT_MOC_LITERAL(97, 1324, 13), // "updateWidgets"
QT_MOC_LITERAL(98, 1338, 20), // "updateVideoEqualizer"
QT_MOC_LITERAL(99, 1359, 20), // "updateAudioEqualizer"
QT_MOC_LITERAL(100, 1380, 34), // "setDefaultValuesFromVideoEqua..."
QT_MOC_LITERAL(101, 1415, 30), // "changeVideoEqualizerBySoftware"
QT_MOC_LITERAL(102, 1446, 8), // "setSpeed"
QT_MOC_LITERAL(103, 1455, 14), // "newMediaLoaded"
QT_MOC_LITERAL(104, 1470, 15), // "updateMediaInfo"
QT_MOC_LITERAL(105, 1486, 15), // "gotNoFileToPlay"
QT_MOC_LITERAL(106, 1502, 24), // "checkPendingActionsToRun"
QT_MOC_LITERAL(107, 1527, 13), // "checkReminder"
QT_MOC_LITERAL(108, 1541, 8), // "YTUpdate"
QT_MOC_LITERAL(109, 1550, 15), // "YTFailedToStart"
QT_MOC_LITERAL(110, 1566, 13), // "YTUrlNotFound"
QT_MOC_LITERAL(111, 1580, 13), // "YTDLLNotFound"
QT_MOC_LITERAL(112, 1594, 12), // "gotForbidden"
QT_MOC_LITERAL(113, 1607, 22), // "enableActionsOnPlaying"
QT_MOC_LITERAL(114, 1630, 20), // "disableActionsOnStop"
QT_MOC_LITERAL(115, 1651, 16), // "togglePlayAction"
QT_MOC_LITERAL(116, 1668, 16), // "changeSizeFactor"
QT_MOC_LITERAL(117, 1685, 6), // "factor"
QT_MOC_LITERAL(118, 1692, 16), // "toggleDoubleSize"
QT_MOC_LITERAL(119, 1709, 16), // "resizeMainWindow"
QT_MOC_LITERAL(120, 1726, 1), // "w"
QT_MOC_LITERAL(121, 1728, 1), // "h"
QT_MOC_LITERAL(122, 1730, 12), // "resizeWindow"
QT_MOC_LITERAL(123, 1743, 9), // "hidePanel"
QT_MOC_LITERAL(124, 1753, 12), // "centerWindow"
QT_MOC_LITERAL(125, 1766, 15), // "displayGotoTime"
QT_MOC_LITERAL(126, 1782, 17), // "goToPosOnDragging"
QT_MOC_LITERAL(127, 1800, 13), // "showPopupMenu"
QT_MOC_LITERAL(128, 1814, 1), // "p"
QT_MOC_LITERAL(129, 1816, 17), // "leftClickFunction"
QT_MOC_LITERAL(130, 1834, 18), // "rightClickFunction"
QT_MOC_LITERAL(131, 1853, 19), // "doubleClickFunction"
QT_MOC_LITERAL(132, 1873, 19), // "middleClickFunction"
QT_MOC_LITERAL(133, 1893, 21), // "xbutton1ClickFunction"
QT_MOC_LITERAL(134, 1915, 21), // "xbutton2ClickFunction"
QT_MOC_LITERAL(135, 1937, 15), // "processFunction"
QT_MOC_LITERAL(136, 1953, 8), // "function"
QT_MOC_LITERAL(137, 1962, 14), // "dragEnterEvent"
QT_MOC_LITERAL(138, 1977, 16), // "QDragEnterEvent*"
QT_MOC_LITERAL(139, 1994, 9), // "dropEvent"
QT_MOC_LITERAL(140, 2004, 11), // "QDropEvent*"
QT_MOC_LITERAL(141, 2016, 19), // "applyNewPreferences"
QT_MOC_LITERAL(142, 2036, 19), // "applyFileProperties"
QT_MOC_LITERAL(143, 2056, 16), // "clearRecentsList"
QT_MOC_LITERAL(144, 2073, 11), // "loadActions"
QT_MOC_LITERAL(145, 2085, 11), // "saveActions"
QT_MOC_LITERAL(146, 2097, 21), // "processMouseMovedDiff"
QT_MOC_LITERAL(147, 2119, 4), // "diff"
QT_MOC_LITERAL(148, 2124, 14), // "moveWindowDiff"
QT_MOC_LITERAL(149, 2139, 11), // "delayedSeek"
QT_MOC_LITERAL(150, 2151, 31), // "handleMessageFromOtherInstances"
QT_MOC_LITERAL(151, 2183, 20), // "askForMplayerVersion"
QT_MOC_LITERAL(152, 2204, 23), // "showExitCodeFromMplayer"
QT_MOC_LITERAL(153, 2228, 9), // "exit_code"
QT_MOC_LITERAL(154, 2238, 20), // "showErrorFromMplayer"
QT_MOC_LITERAL(155, 2259, 22), // "QProcess::ProcessError"
QT_MOC_LITERAL(156, 2282, 7), // "loadQss"
QT_MOC_LITERAL(157, 2290, 8), // "filename"
QT_MOC_LITERAL(158, 2299, 16), // "changeStyleSheet"
QT_MOC_LITERAL(159, 2316, 5), // "style"
QT_MOC_LITERAL(160, 2322, 11), // "applyStyles"
QT_MOC_LITERAL(161, 2334, 13), // "setTabletMode"
QT_MOC_LITERAL(162, 2348, 21), // "checkSystemTabletMode"
QT_MOC_LITERAL(163, 2370, 23), // "systemTabletModeChanged"
QT_MOC_LITERAL(164, 2394, 18), // "clear_just_stopped"
QT_MOC_LITERAL(165, 2413, 15), // "clearMplayerLog"
QT_MOC_LITERAL(166, 2429, 16), // "recordMplayerLog"
QT_MOC_LITERAL(167, 2446, 4), // "line"
QT_MOC_LITERAL(168, 2451, 18) // "autosaveMplayerLog"

    },
    "BaseGui\0frameChanged\0\0ABMarkersChanged\0"
    "secs_a\0secs_b\0videoInfoChanged\0width\0"
    "height\0fps\0timeChanged\0time_ready_to_print\0"
    "current_time\0quitSolicited\0openFileRequested\0"
    "guiChanged\0gui\0preferencesChanged\0"
    "tabletModeChanged\0new_mode\0open\0file\0"
    "openFile\0openFiles\0files\0openFavorite\0"
    "openURL\0url\0openVCD\0openAudioCD\0openDVD\0"
    "openBluRay\0openDirectory\0directory\0"
    "helpFirstSteps\0helpFAQ\0helpCLOptions\0"
    "helpCheckUpdates\0helpDonate\0"
    "showHelpDonateDialog\0bool*\0accepted\0"
    "helpShowConfig\0helpAbout\0loadSub\0"
    "loadAudioFile\0setInitialSubtitle\0"
    "subtitle_file\0setInitialSecond\0second\0"
    "showFindSubtitlesDialog\0openUploadSubtitlesPage\0"
    "showVideoPreviewDialog\0showPlaylist\0"
    "b\0showVideoEqualizer\0showAudioEqualizer\0"
    "showMplayerLog\0showLog\0showPreferencesDialog\0"
    "showFilePropertiesDialog\0showGotoDialog\0"
    "showSubDelayDialog\0showAudioDelayDialog\0"
    "showStereo3dDialog\0showAddBookmarkDialog\0"
    "showBookmarkDialog\0exitFullscreen\0"
    "toggleFullscreen\0toggleCompactMode\0"
    "setStayOnTop\0changeStayOnTop\0"
    "checkStayOnTop\0Core::State\0toggleStayOnTop\0"
    "setForceCloseOnFinish\0n\0forceCloseOnFinish\0"
    "setForceStartInFullscreen\0"
    "forceStartInFullscreen\0closeWindow\0"
    "setJumpTexts\0setWindowCaption\0title\0"
    "openRecent\0enterFullscreenOnPlay\0"
    "exitFullscreenOnStop\0exitFullscreenIfNeeded\0"
    "playlistHasFinished\0addToPlaylistCurrentFile\0"
    "displayState\0state\0displayMessage\0"
    "message\0time\0gotCurrentTime\0initializeMenus\0"
    "updateWidgets\0updateVideoEqualizer\0"
    "updateAudioEqualizer\0"
    "setDefaultValuesFromVideoEqualizer\0"
    "changeVideoEqualizerBySoftware\0setSpeed\0"
    "newMediaLoaded\0updateMediaInfo\0"
    "gotNoFileToPlay\0checkPendingActionsToRun\0"
    "checkReminder\0YTUpdate\0YTFailedToStart\0"
    "YTUrlNotFound\0YTDLLNotFound\0gotForbidden\0"
    "enableActionsOnPlaying\0disableActionsOnStop\0"
    "togglePlayAction\0changeSizeFactor\0"
    "factor\0toggleDoubleSize\0resizeMainWindow\0"
    "w\0h\0resizeWindow\0hidePanel\0centerWindow\0"
    "displayGotoTime\0goToPosOnDragging\0"
    "showPopupMenu\0p\0leftClickFunction\0"
    "rightClickFunction\0doubleClickFunction\0"
    "middleClickFunction\0xbutton1ClickFunction\0"
    "xbutton2ClickFunction\0processFunction\0"
    "function\0dragEnterEvent\0QDragEnterEvent*\0"
    "dropEvent\0QDropEvent*\0applyNewPreferences\0"
    "applyFileProperties\0clearRecentsList\0"
    "loadActions\0saveActions\0processMouseMovedDiff\0"
    "diff\0moveWindowDiff\0delayedSeek\0"
    "handleMessageFromOtherInstances\0"
    "askForMplayerVersion\0showExitCodeFromMplayer\0"
    "exit_code\0showErrorFromMplayer\0"
    "QProcess::ProcessError\0loadQss\0filename\0"
    "changeStyleSheet\0style\0applyStyles\0"
    "setTabletMode\0checkSystemTabletMode\0"
    "systemTabletModeChanged\0clear_just_stopped\0"
    "clearMplayerLog\0recordMplayerLog\0line\0"
    "autosaveMplayerLog"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_BaseGui[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
     142,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      10,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  724,    2, 0x06 /* Public */,
       3,    2,  727,    2, 0x06 /* Public */,
       6,    3,  732,    2, 0x06 /* Public */,
      10,    1,  739,    2, 0x06 /* Public */,
      10,    1,  742,    2, 0x06 /* Public */,
      13,    0,  745,    2, 0x06 /* Public */,
      14,    0,  746,    2, 0x06 /* Public */,
      15,    1,  747,    2, 0x06 /* Public */,
      17,    0,  750,    2, 0x06 /* Public */,
      18,    1,  751,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      20,    1,  754,    2, 0x0a /* Public */,
      22,    0,  757,    2, 0x0a /* Public */,
      22,    1,  758,    2, 0x0a /* Public */,
      23,    1,  761,    2, 0x0a /* Public */,
      25,    1,  764,    2, 0x0a /* Public */,
      26,    0,  767,    2, 0x0a /* Public */,
      26,    1,  768,    2, 0x0a /* Public */,
      28,    0,  771,    2, 0x0a /* Public */,
      29,    0,  772,    2, 0x0a /* Public */,
      30,    0,  773,    2, 0x0a /* Public */,
      31,    0,  774,    2, 0x0a /* Public */,
      32,    0,  775,    2, 0x0a /* Public */,
      32,    1,  776,    2, 0x0a /* Public */,
      34,    0,  779,    2, 0x0a /* Public */,
      35,    0,  780,    2, 0x0a /* Public */,
      36,    0,  781,    2, 0x0a /* Public */,
      37,    0,  782,    2, 0x0a /* Public */,
      38,    0,  783,    2, 0x0a /* Public */,
      39,    1,  784,    2, 0x0a /* Public */,
      39,    0,  787,    2, 0x2a /* Public | MethodCloned */,
      42,    0,  788,    2, 0x0a /* Public */,
      43,    0,  789,    2, 0x0a /* Public */,
      44,    0,  790,    2, 0x0a /* Public */,
      45,    0,  791,    2, 0x0a /* Public */,
      46,    1,  792,    2, 0x0a /* Public */,
      48,    1,  795,    2, 0x0a /* Public */,
      50,    0,  798,    2, 0x0a /* Public */,
      51,    0,  799,    2, 0x0a /* Public */,
      52,    0,  800,    2, 0x0a /* Public */,
      53,    0,  801,    2, 0x0a /* Public */,
      53,    1,  802,    2, 0x0a /* Public */,
      55,    0,  805,    2, 0x0a /* Public */,
      55,    1,  806,    2, 0x0a /* Public */,
      56,    0,  809,    2, 0x0a /* Public */,
      56,    1,  810,    2, 0x0a /* Public */,
      57,    0,  813,    2, 0x0a /* Public */,
      58,    0,  814,    2, 0x0a /* Public */,
      59,    0,  815,    2, 0x0a /* Public */,
      60,    0,  816,    2, 0x0a /* Public */,
      61,    0,  817,    2, 0x0a /* Public */,
      62,    0,  818,    2, 0x0a /* Public */,
      63,    0,  819,    2, 0x0a /* Public */,
      64,    0,  820,    2, 0x0a /* Public */,
      65,    0,  821,    2, 0x0a /* Public */,
      66,    0,  822,    2, 0x0a /* Public */,
      67,    0,  823,    2, 0x0a /* Public */,
      68,    0,  824,    2, 0x0a /* Public */,
      68,    1,  825,    2, 0x0a /* Public */,
      69,    0,  828,    2, 0x0a /* Public */,
      69,    1,  829,    2, 0x0a /* Public */,
      70,    1,  832,    2, 0x0a /* Public */,
      71,    1,  835,    2, 0x0a /* Public */,
      72,    1,  838,    2, 0x0a /* Public */,
      74,    0,  841,    2, 0x0a /* Public */,
      75,    1,  842,    2, 0x0a /* Public */,
      77,    0,  845,    2, 0x0a /* Public */,
      78,    1,  846,    2, 0x0a /* Public */,
      79,    0,  849,    2, 0x0a /* Public */,
      80,    0,  850,    2, 0x09 /* Protected */,
      81,    0,  851,    2, 0x09 /* Protected */,
      82,    1,  852,    2, 0x09 /* Protected */,
      84,    0,  855,    2, 0x09 /* Protected */,
      85,    0,  856,    2, 0x09 /* Protected */,
      86,    0,  857,    2, 0x09 /* Protected */,
      87,    0,  858,    2, 0x09 /* Protected */,
      88,    0,  859,    2, 0x09 /* Protected */,
      89,    0,  860,    2, 0x09 /* Protected */,
      90,    1,  861,    2, 0x09 /* Protected */,
      92,    2,  864,    2, 0x09 /* Protected */,
      92,    1,  869,    2, 0x09 /* Protected */,
      95,    1,  872,    2, 0x09 /* Protected */,
      96,    0,  875,    2, 0x09 /* Protected */,
      97,    0,  876,    2, 0x09 /* Protected */,
      98,    0,  877,    2, 0x09 /* Protected */,
      99,    0,  878,    2, 0x09 /* Protected */,
     100,    0,  879,    2, 0x09 /* Protected */,
     101,    1,  880,    2, 0x09 /* Protected */,
     102,    0,  883,    2, 0x09 /* Protected */,
     103,    0,  884,    2, 0x09 /* Protected */,
     104,    0,  885,    2, 0x09 /* Protected */,
     105,    0,  886,    2, 0x09 /* Protected */,
     106,    0,  887,    2, 0x09 /* Protected */,
     107,    0,  888,    2, 0x09 /* Protected */,
     108,    0,  889,    2, 0x09 /* Protected */,
     109,    0,  890,    2, 0x09 /* Protected */,
     110,    0,  891,    2, 0x09 /* Protected */,
     111,    0,  892,    2, 0x09 /* Protected */,
     112,    0,  893,    2, 0x09 /* Protected */,
     113,    0,  894,    2, 0x09 /* Protected */,
     114,    0,  895,    2, 0x09 /* Protected */,
     115,    1,  896,    2, 0x09 /* Protected */,
     116,    1,  899,    2, 0x09 /* Protected */,
     118,    0,  902,    2, 0x09 /* Protected */,
     119,    2,  903,    2, 0x09 /* Protected */,
     122,    2,  908,    2, 0x09 /* Protected */,
     123,    0,  913,    2, 0x09 /* Protected */,
     124,    0,  914,    2, 0x09 /* Protected */,
     125,    1,  915,    2, 0x09 /* Protected */,
     126,    1,  918,    2, 0x09 /* Protected */,
     127,    0,  921,    2, 0x09 /* Protected */,
     127,    1,  922,    2, 0x09 /* Protected */,
     129,    0,  925,    2, 0x09 /* Protected */,
     130,    0,  926,    2, 0x09 /* Protected */,
     131,    0,  927,    2, 0x09 /* Protected */,
     132,    0,  928,    2, 0x09 /* Protected */,
     133,    0,  929,    2, 0x09 /* Protected */,
     134,    0,  930,    2, 0x09 /* Protected */,
     135,    1,  931,    2, 0x09 /* Protected */,
     137,    1,  934,    2, 0x09 /* Protected */,
     139,    1,  937,    2, 0x09 /* Protected */,
     141,    0,  940,    2, 0x09 /* Protected */,
     142,    0,  941,    2, 0x09 /* Protected */,
     143,    0,  942,    2, 0x09 /* Protected */,
     144,    0,  943,    2, 0x09 /* Protected */,
     145,    0,  944,    2, 0x09 /* Protected */,
     146,    1,  945,    2, 0x09 /* Protected */,
     148,    1,  948,    2, 0x09 /* Protected */,
     149,    0,  951,    2, 0x09 /* Protected */,
     150,    1,  952,    2, 0x09 /* Protected */,
     151,    1,  955,    2, 0x09 /* Protected */,
     152,    1,  958,    2, 0x09 /* Protected */,
     154,    1,  961,    2, 0x09 /* Protected */,
     156,    1,  964,    2, 0x09 /* Protected */,
     158,    1,  967,    2, 0x09 /* Protected */,
     160,    0,  970,    2, 0x09 /* Protected */,
     161,    1,  971,    2, 0x09 /* Protected */,
     162,    0,  974,    2, 0x09 /* Protected */,
     163,    1,  975,    2, 0x09 /* Protected */,
     164,    0,  978,    2, 0x09 /* Protected */,
     165,    0,  979,    2, 0x09 /* Protected */,
     166,    1,  980,    2, 0x09 /* Protected */,
     168,    0,  983,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    4,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Double,    7,    8,    9,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::Double,   12,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   16,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   19,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,   21,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   21,
    QMetaType::Void, QMetaType::QStringList,   24,
    QMetaType::Void, QMetaType::QString,   21,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   27,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   33,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 40,   41,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   47,
    QMetaType::Void, QMetaType::Int,   49,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   54,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   54,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   54,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,   54,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, 0x80000000 | 73,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   76,
    QMetaType::Int,
    QMetaType::Void, QMetaType::Int,   76,
    QMetaType::Int,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   83,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 73,   91,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,   93,   94,
    QMetaType::Void, QMetaType::QString,   93,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   54,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 73,    2,
    QMetaType::Void, QMetaType::Int,  117,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,  120,  121,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,  120,  121,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QPoint,  128,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,  136,
    QMetaType::Void, 0x80000000 | 138,    2,
    QMetaType::Void, 0x80000000 | 140,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QPoint,  147,
    QMetaType::Void, QMetaType::QPoint,  147,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   93,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int,  153,
    QMetaType::Void, 0x80000000 | 155,    2,
    QMetaType::QString, QMetaType::QString,  157,
    QMetaType::Void, QMetaType::QString,  159,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,  167,
    QMetaType::Void,

       0        // eod
};

void BaseGui::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<BaseGui *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->frameChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->ABMarkersChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->videoInfoChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3]))); break;
        case 3: _t->timeChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 4: _t->timeChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 5: _t->quitSolicited(); break;
        case 6: _t->openFileRequested(); break;
        case 7: _t->guiChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 8: _t->preferencesChanged(); break;
        case 9: _t->tabletModeChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 10: _t->open((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 11: _t->openFile(); break;
        case 12: _t->openFile((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 13: _t->openFiles((*reinterpret_cast< QStringList(*)>(_a[1]))); break;
        case 14: _t->openFavorite((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 15: _t->openURL(); break;
        case 16: _t->openURL((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 17: _t->openVCD(); break;
        case 18: _t->openAudioCD(); break;
        case 19: _t->openDVD(); break;
        case 20: _t->openBluRay(); break;
        case 21: _t->openDirectory(); break;
        case 22: _t->openDirectory((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 23: _t->helpFirstSteps(); break;
        case 24: _t->helpFAQ(); break;
        case 25: _t->helpCLOptions(); break;
        case 26: _t->helpCheckUpdates(); break;
        case 27: _t->helpDonate(); break;
        case 28: _t->showHelpDonateDialog((*reinterpret_cast< bool*(*)>(_a[1]))); break;
        case 29: _t->showHelpDonateDialog(); break;
        case 30: _t->helpShowConfig(); break;
        case 31: _t->helpAbout(); break;
        case 32: _t->loadSub(); break;
        case 33: _t->loadAudioFile(); break;
        case 34: _t->setInitialSubtitle((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 35: _t->setInitialSecond((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 36: _t->showFindSubtitlesDialog(); break;
        case 37: _t->openUploadSubtitlesPage(); break;
        case 38: _t->showVideoPreviewDialog(); break;
        case 39: _t->showPlaylist(); break;
        case 40: _t->showPlaylist((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 41: _t->showVideoEqualizer(); break;
        case 42: _t->showVideoEqualizer((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 43: _t->showAudioEqualizer(); break;
        case 44: _t->showAudioEqualizer((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 45: _t->showMplayerLog(); break;
        case 46: _t->showLog(); break;
        case 47: _t->showPreferencesDialog(); break;
        case 48: _t->showFilePropertiesDialog(); break;
        case 49: _t->showGotoDialog(); break;
        case 50: _t->showSubDelayDialog(); break;
        case 51: _t->showAudioDelayDialog(); break;
        case 52: _t->showStereo3dDialog(); break;
        case 53: _t->showAddBookmarkDialog(); break;
        case 54: _t->showBookmarkDialog(); break;
        case 55: _t->exitFullscreen(); break;
        case 56: _t->toggleFullscreen(); break;
        case 57: _t->toggleFullscreen((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 58: _t->toggleCompactMode(); break;
        case 59: _t->toggleCompactMode((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 60: _t->setStayOnTop((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 61: _t->changeStayOnTop((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 62: _t->checkStayOnTop((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 63: _t->toggleStayOnTop(); break;
        case 64: _t->setForceCloseOnFinish((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 65: { int _r = _t->forceCloseOnFinish();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 66: _t->setForceStartInFullscreen((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 67: { int _r = _t->forceStartInFullscreen();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 68: _t->closeWindow(); break;
        case 69: _t->setJumpTexts(); break;
        case 70: _t->setWindowCaption((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 71: _t->openRecent(); break;
        case 72: _t->enterFullscreenOnPlay(); break;
        case 73: _t->exitFullscreenOnStop(); break;
        case 74: _t->exitFullscreenIfNeeded(); break;
        case 75: _t->playlistHasFinished(); break;
        case 76: _t->addToPlaylistCurrentFile(); break;
        case 77: _t->displayState((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 78: _t->displayMessage((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 79: _t->displayMessage((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 80: _t->gotCurrentTime((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 81: _t->initializeMenus(); break;
        case 82: _t->updateWidgets(); break;
        case 83: _t->updateVideoEqualizer(); break;
        case 84: _t->updateAudioEqualizer(); break;
        case 85: _t->setDefaultValuesFromVideoEqualizer(); break;
        case 86: _t->changeVideoEqualizerBySoftware((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 87: _t->setSpeed(); break;
        case 88: _t->newMediaLoaded(); break;
        case 89: _t->updateMediaInfo(); break;
        case 90: _t->gotNoFileToPlay(); break;
        case 91: _t->checkPendingActionsToRun(); break;
        case 92: _t->checkReminder(); break;
        case 93: _t->YTUpdate(); break;
        case 94: _t->YTFailedToStart(); break;
        case 95: _t->YTUrlNotFound(); break;
        case 96: _t->YTDLLNotFound(); break;
        case 97: _t->gotForbidden(); break;
        case 98: _t->enableActionsOnPlaying(); break;
        case 99: _t->disableActionsOnStop(); break;
        case 100: _t->togglePlayAction((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 101: _t->changeSizeFactor((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 102: _t->toggleDoubleSize(); break;
        case 103: _t->resizeMainWindow((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 104: _t->resizeWindow((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 105: _t->hidePanel(); break;
        case 106: _t->centerWindow(); break;
        case 107: _t->displayGotoTime((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 108: _t->goToPosOnDragging((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 109: _t->showPopupMenu(); break;
        case 110: _t->showPopupMenu((*reinterpret_cast< QPoint(*)>(_a[1]))); break;
        case 111: _t->leftClickFunction(); break;
        case 112: _t->rightClickFunction(); break;
        case 113: _t->doubleClickFunction(); break;
        case 114: _t->middleClickFunction(); break;
        case 115: _t->xbutton1ClickFunction(); break;
        case 116: _t->xbutton2ClickFunction(); break;
        case 117: _t->processFunction((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 118: _t->dragEnterEvent((*reinterpret_cast< QDragEnterEvent*(*)>(_a[1]))); break;
        case 119: _t->dropEvent((*reinterpret_cast< QDropEvent*(*)>(_a[1]))); break;
        case 120: _t->applyNewPreferences(); break;
        case 121: _t->applyFileProperties(); break;
        case 122: _t->clearRecentsList(); break;
        case 123: _t->loadActions(); break;
        case 124: _t->saveActions(); break;
        case 125: _t->processMouseMovedDiff((*reinterpret_cast< QPoint(*)>(_a[1]))); break;
        case 126: _t->moveWindowDiff((*reinterpret_cast< QPoint(*)>(_a[1]))); break;
        case 127: _t->delayedSeek(); break;
        case 128: _t->handleMessageFromOtherInstances((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 129: _t->askForMplayerVersion((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 130: _t->showExitCodeFromMplayer((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 131: _t->showErrorFromMplayer((*reinterpret_cast< QProcess::ProcessError(*)>(_a[1]))); break;
        case 132: { QString _r = _t->loadQss((*reinterpret_cast< QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 133: _t->changeStyleSheet((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 134: _t->applyStyles(); break;
        case 135: _t->setTabletMode((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 136: _t->checkSystemTabletMode(); break;
        case 137: _t->systemTabletModeChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 138: _t->clear_just_stopped(); break;
        case 139: _t->clearMplayerLog(); break;
        case 140: _t->recordMplayerLog((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 141: _t->autosaveMplayerLog(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (BaseGui::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::frameChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::ABMarkersChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)(int , int , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::videoInfoChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::timeChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)(double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::timeChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::quitSolicited)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::openFileRequested)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::guiChanged)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::preferencesChanged)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (BaseGui::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BaseGui::tabletModeChanged)) {
                *result = 9;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject BaseGui::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_BaseGui.data,
    qt_meta_data_BaseGui,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *BaseGui::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BaseGui::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_BaseGui.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int BaseGui::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 142)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 142;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 142)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 142;
    }
    return _id;
}

// SIGNAL 0
void BaseGui::frameChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void BaseGui::ABMarkersChanged(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void BaseGui::videoInfoChanged(int _t1, int _t2, double _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void BaseGui::timeChanged(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void BaseGui::timeChanged(double _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void BaseGui::quitSolicited()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void BaseGui::openFileRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void BaseGui::guiChanged(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void BaseGui::preferencesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void BaseGui::tabletModeChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
