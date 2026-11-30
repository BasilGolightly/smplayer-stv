/****************************************************************************
** Meta object code from reading C++ file 'core.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../core.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'core.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Core_t {
    QByteArrayData data[307];
    char stringdata0[3844];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Core_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Core_t qt_meta_stringdata_Core = {
    {
QT_MOC_LITERAL(0, 0, 4), // "Core"
QT_MOC_LITERAL(1, 5, 9), // "buffering"
QT_MOC_LITERAL(2, 15, 0), // ""
QT_MOC_LITERAL(3, 16, 19), // "aboutToStartPlaying"
QT_MOC_LITERAL(4, 36, 11), // "mediaLoaded"
QT_MOC_LITERAL(5, 48, 16), // "mediaInfoChanged"
QT_MOC_LITERAL(6, 65, 17), // "mediaDataReceived"
QT_MOC_LITERAL(7, 83, 9), // "MediaData"
QT_MOC_LITERAL(8, 93, 12), // "mediaPlaying"
QT_MOC_LITERAL(9, 106, 8), // "filename"
QT_MOC_LITERAL(10, 115, 5), // "title"
QT_MOC_LITERAL(11, 121, 12), // "stateChanged"
QT_MOC_LITERAL(12, 134, 11), // "Core::State"
QT_MOC_LITERAL(13, 146, 5), // "state"
QT_MOC_LITERAL(14, 152, 14), // "mediaStartPlay"
QT_MOC_LITERAL(15, 167, 13), // "mediaFinished"
QT_MOC_LITERAL(16, 181, 18), // "mediaStoppedByUser"
QT_MOC_LITERAL(17, 200, 11), // "showMessage"
QT_MOC_LITERAL(18, 212, 4), // "text"
QT_MOC_LITERAL(19, 217, 4), // "time"
QT_MOC_LITERAL(20, 222, 19), // "menusNeedInitialize"
QT_MOC_LITERAL(21, 242, 17), // "widgetsNeedUpdate"
QT_MOC_LITERAL(22, 260, 25), // "videoEqualizerNeedsUpdate"
QT_MOC_LITERAL(23, 286, 25), // "audioEqualizerNeedsUpdate"
QT_MOC_LITERAL(24, 312, 8), // "showTime"
QT_MOC_LITERAL(25, 321, 3), // "sec"
QT_MOC_LITERAL(26, 325, 15), // "positionChanged"
QT_MOC_LITERAL(27, 341, 11), // "newDuration"
QT_MOC_LITERAL(28, 353, 9), // "showFrame"
QT_MOC_LITERAL(29, 363, 5), // "frame"
QT_MOC_LITERAL(30, 369, 16), // "ABMarkersChanged"
QT_MOC_LITERAL(31, 386, 6), // "secs_a"
QT_MOC_LITERAL(32, 393, 6), // "secs_b"
QT_MOC_LITERAL(33, 400, 14), // "bitrateChanged"
QT_MOC_LITERAL(34, 415, 8), // "vbitrate"
QT_MOC_LITERAL(35, 424, 8), // "abitrate"
QT_MOC_LITERAL(36, 433, 10), // "needResize"
QT_MOC_LITERAL(37, 444, 1), // "w"
QT_MOC_LITERAL(38, 446, 1), // "h"
QT_MOC_LITERAL(39, 448, 7), // "noVideo"
QT_MOC_LITERAL(40, 456, 13), // "volumeChanged"
QT_MOC_LITERAL(41, 470, 22), // "audioTracksInitialized"
QT_MOC_LITERAL(42, 493, 12), // "noFileToPlay"
QT_MOC_LITERAL(43, 506, 24), // "mplayerFinishedWithError"
QT_MOC_LITERAL(44, 531, 8), // "exitCode"
QT_MOC_LITERAL(45, 540, 13), // "mplayerFailed"
QT_MOC_LITERAL(46, 554, 22), // "QProcess::ProcessError"
QT_MOC_LITERAL(47, 577, 5), // "error"
QT_MOC_LITERAL(48, 583, 27), // "failedToParseMplayerVersion"
QT_MOC_LITERAL(49, 611, 25), // "line_with_mplayer_version"
QT_MOC_LITERAL(50, 637, 16), // "logLineAvailable"
QT_MOC_LITERAL(51, 654, 22), // "YTprocessFailedToStart"
QT_MOC_LITERAL(52, 677, 13), // "YTUrlNotFound"
QT_MOC_LITERAL(53, 691, 13), // "YTDLLNotFound"
QT_MOC_LITERAL(54, 705, 17), // "receivedForbidden"
QT_MOC_LITERAL(55, 723, 4), // "open"
QT_MOC_LITERAL(56, 728, 4), // "file"
QT_MOC_LITERAL(57, 733, 4), // "seek"
QT_MOC_LITERAL(58, 738, 8), // "openFile"
QT_MOC_LITERAL(59, 747, 10), // "openStream"
QT_MOC_LITERAL(60, 758, 4), // "name"
QT_MOC_LITERAL(61, 763, 6), // "params"
QT_MOC_LITERAL(62, 770, 7), // "openDVD"
QT_MOC_LITERAL(63, 778, 7), // "dvd_url"
QT_MOC_LITERAL(64, 786, 10), // "openBluRay"
QT_MOC_LITERAL(65, 797, 11), // "blu_ray_url"
QT_MOC_LITERAL(66, 809, 7), // "openVCD"
QT_MOC_LITERAL(67, 817, 11), // "openAudioCD"
QT_MOC_LITERAL(68, 829, 6), // "openTV"
QT_MOC_LITERAL(69, 836, 10), // "channel_id"
QT_MOC_LITERAL(70, 847, 6), // "openYT"
QT_MOC_LITERAL(71, 854, 3), // "url"
QT_MOC_LITERAL(72, 858, 7), // "loadSub"
QT_MOC_LITERAL(73, 866, 3), // "sub"
QT_MOC_LITERAL(74, 870, 9), // "unloadSub"
QT_MOC_LITERAL(75, 880, 18), // "setInitialSubtitle"
QT_MOC_LITERAL(76, 899, 13), // "subtitle_file"
QT_MOC_LITERAL(77, 913, 16), // "setInitialSecond"
QT_MOC_LITERAL(78, 930, 6), // "second"
QT_MOC_LITERAL(79, 937, 13), // "loadAudioFile"
QT_MOC_LITERAL(80, 951, 9), // "audiofile"
QT_MOC_LITERAL(81, 961, 15), // "unloadAudioFile"
QT_MOC_LITERAL(82, 977, 4), // "stop"
QT_MOC_LITERAL(83, 982, 4), // "play"
QT_MOC_LITERAL(84, 987, 13), // "play_or_pause"
QT_MOC_LITERAL(85, 1001, 20), // "pause_and_frame_step"
QT_MOC_LITERAL(86, 1022, 5), // "pause"
QT_MOC_LITERAL(87, 1028, 8), // "setPause"
QT_MOC_LITERAL(88, 1037, 1), // "b"
QT_MOC_LITERAL(89, 1039, 9), // "frameStep"
QT_MOC_LITERAL(90, 1049, 13), // "frameBackStep"
QT_MOC_LITERAL(91, 1063, 10), // "screenshot"
QT_MOC_LITERAL(92, 1074, 11), // "screenshots"
QT_MOC_LITERAL(93, 1086, 17), // "include_subtitles"
QT_MOC_LITERAL(94, 1104, 23), // "screenshotWithSubtitles"
QT_MOC_LITERAL(95, 1128, 26), // "screenshotWithoutSubtitles"
QT_MOC_LITERAL(96, 1155, 7), // "restart"
QT_MOC_LITERAL(97, 1163, 6), // "reload"
QT_MOC_LITERAL(98, 1170, 12), // "goToPosition"
QT_MOC_LITERAL(99, 1183, 5), // "value"
QT_MOC_LITERAL(100, 1189, 7), // "goToPos"
QT_MOC_LITERAL(101, 1197, 4), // "perc"
QT_MOC_LITERAL(102, 1202, 7), // "goToSec"
QT_MOC_LITERAL(103, 1210, 10), // "setAMarker"
QT_MOC_LITERAL(104, 1221, 10), // "setBMarker"
QT_MOC_LITERAL(105, 1232, 14), // "clearABMarkers"
QT_MOC_LITERAL(106, 1247, 12), // "toggleRepeat"
QT_MOC_LITERAL(107, 1260, 10), // "toggleFlip"
QT_MOC_LITERAL(108, 1271, 12), // "toggleMirror"
QT_MOC_LITERAL(109, 1284, 13), // "toggleKaraoke"
QT_MOC_LITERAL(110, 1298, 17), // "toggleExtrastereo"
QT_MOC_LITERAL(111, 1316, 13), // "toggleVolnorm"
QT_MOC_LITERAL(112, 1330, 12), // "toggleEarwax"
QT_MOC_LITERAL(113, 1343, 16), // "setAudioChannels"
QT_MOC_LITERAL(114, 1360, 8), // "channels"
QT_MOC_LITERAL(115, 1369, 13), // "setStereoMode"
QT_MOC_LITERAL(116, 1383, 4), // "mode"
QT_MOC_LITERAL(117, 1388, 15), // "toggleAutophase"
QT_MOC_LITERAL(118, 1404, 13), // "toggleDeblock"
QT_MOC_LITERAL(119, 1418, 12), // "toggleDering"
QT_MOC_LITERAL(120, 1431, 13), // "toggleGradfun"
QT_MOC_LITERAL(121, 1445, 11), // "toggleNoise"
QT_MOC_LITERAL(122, 1457, 20), // "togglePostprocessing"
QT_MOC_LITERAL(123, 1478, 13), // "changeDenoise"
QT_MOC_LITERAL(124, 1492, 13), // "changeUnsharp"
QT_MOC_LITERAL(125, 1506, 15), // "changeLetterbox"
QT_MOC_LITERAL(126, 1522, 27), // "changeLetterboxOnFullscreen"
QT_MOC_LITERAL(127, 1550, 13), // "changeUpscale"
QT_MOC_LITERAL(128, 1564, 14), // "changeStereo3d"
QT_MOC_LITERAL(129, 1579, 2), // "in"
QT_MOC_LITERAL(130, 1582, 3), // "out"
QT_MOC_LITERAL(131, 1586, 4), // "secs"
QT_MOC_LITERAL(132, 1591, 8), // "sforward"
QT_MOC_LITERAL(133, 1600, 7), // "srewind"
QT_MOC_LITERAL(134, 1608, 7), // "forward"
QT_MOC_LITERAL(135, 1616, 6), // "rewind"
QT_MOC_LITERAL(136, 1623, 11), // "fastforward"
QT_MOC_LITERAL(137, 1635, 10), // "fastrewind"
QT_MOC_LITERAL(138, 1646, 13), // "seekToNextSub"
QT_MOC_LITERAL(139, 1660, 13), // "seekToPrevSub"
QT_MOC_LITERAL(140, 1674, 7), // "wheelUp"
QT_MOC_LITERAL(141, 1682, 9), // "wheelDown"
QT_MOC_LITERAL(142, 1692, 8), // "setSpeed"
QT_MOC_LITERAL(143, 1701, 10), // "incSpeed10"
QT_MOC_LITERAL(144, 1712, 10), // "decSpeed10"
QT_MOC_LITERAL(145, 1723, 9), // "incSpeed4"
QT_MOC_LITERAL(146, 1733, 9), // "decSpeed4"
QT_MOC_LITERAL(147, 1743, 9), // "incSpeed1"
QT_MOC_LITERAL(148, 1753, 9), // "decSpeed1"
QT_MOC_LITERAL(149, 1763, 11), // "doubleSpeed"
QT_MOC_LITERAL(150, 1775, 10), // "halveSpeed"
QT_MOC_LITERAL(151, 1786, 11), // "normalSpeed"
QT_MOC_LITERAL(152, 1798, 9), // "setVolume"
QT_MOC_LITERAL(153, 1808, 6), // "volume"
QT_MOC_LITERAL(154, 1815, 5), // "force"
QT_MOC_LITERAL(155, 1821, 10), // "switchMute"
QT_MOC_LITERAL(156, 1832, 4), // "mute"
QT_MOC_LITERAL(157, 1837, 9), // "incVolume"
QT_MOC_LITERAL(158, 1847, 4), // "step"
QT_MOC_LITERAL(159, 1852, 9), // "decVolume"
QT_MOC_LITERAL(160, 1862, 13), // "setBrightness"
QT_MOC_LITERAL(161, 1876, 11), // "setContrast"
QT_MOC_LITERAL(162, 1888, 8), // "setGamma"
QT_MOC_LITERAL(163, 1897, 6), // "setHue"
QT_MOC_LITERAL(164, 1904, 13), // "setSaturation"
QT_MOC_LITERAL(165, 1918, 13), // "incBrightness"
QT_MOC_LITERAL(166, 1932, 13), // "decBrightness"
QT_MOC_LITERAL(167, 1946, 11), // "incContrast"
QT_MOC_LITERAL(168, 1958, 11), // "decContrast"
QT_MOC_LITERAL(169, 1970, 8), // "incGamma"
QT_MOC_LITERAL(170, 1979, 8), // "decGamma"
QT_MOC_LITERAL(171, 1988, 6), // "incHue"
QT_MOC_LITERAL(172, 1995, 6), // "decHue"
QT_MOC_LITERAL(173, 2002, 13), // "incSaturation"
QT_MOC_LITERAL(174, 2016, 13), // "decSaturation"
QT_MOC_LITERAL(175, 2030, 11), // "setSubDelay"
QT_MOC_LITERAL(176, 2042, 5), // "delay"
QT_MOC_LITERAL(177, 2048, 11), // "incSubDelay"
QT_MOC_LITERAL(178, 2060, 11), // "decSubDelay"
QT_MOC_LITERAL(179, 2072, 13), // "setAudioDelay"
QT_MOC_LITERAL(180, 2086, 13), // "incAudioDelay"
QT_MOC_LITERAL(181, 2100, 13), // "decAudioDelay"
QT_MOC_LITERAL(182, 2114, 9), // "incSubPos"
QT_MOC_LITERAL(183, 2124, 9), // "decSubPos"
QT_MOC_LITERAL(184, 2134, 14), // "changeSubScale"
QT_MOC_LITERAL(185, 2149, 11), // "incSubScale"
QT_MOC_LITERAL(186, 2161, 11), // "decSubScale"
QT_MOC_LITERAL(187, 2173, 14), // "changeOSDScale"
QT_MOC_LITERAL(188, 2188, 11), // "incOSDScale"
QT_MOC_LITERAL(189, 2200, 11), // "decOSDScale"
QT_MOC_LITERAL(190, 2212, 15), // "setOSDFractions"
QT_MOC_LITERAL(191, 2228, 6), // "active"
QT_MOC_LITERAL(192, 2235, 10), // "incSubStep"
QT_MOC_LITERAL(193, 2246, 10), // "decSubStep"
QT_MOC_LITERAL(194, 2257, 19), // "changeSubVisibility"
QT_MOC_LITERAL(195, 2277, 7), // "visible"
QT_MOC_LITERAL(196, 2285, 28), // "changeSecondarySubVisibility"
QT_MOC_LITERAL(197, 2314, 20), // "changeExternalSubFPS"
QT_MOC_LITERAL(198, 2335, 6), // "fps_id"
QT_MOC_LITERAL(199, 2342, 17), // "setAudioEqualizer"
QT_MOC_LITERAL(200, 2360, 18), // "AudioEqualizerList"
QT_MOC_LITERAL(201, 2379, 6), // "values"
QT_MOC_LITERAL(202, 2386, 29), // "setAudioAudioEqualizerRestart"
QT_MOC_LITERAL(203, 2416, 20), // "updateAudioEqualizer"
QT_MOC_LITERAL(204, 2437, 10), // "setAudioEq"
QT_MOC_LITERAL(205, 2448, 2), // "eq"
QT_MOC_LITERAL(206, 2451, 11), // "setAudioEq0"
QT_MOC_LITERAL(207, 2463, 11), // "setAudioEq1"
QT_MOC_LITERAL(208, 2475, 11), // "setAudioEq2"
QT_MOC_LITERAL(209, 2487, 11), // "setAudioEq3"
QT_MOC_LITERAL(210, 2499, 11), // "setAudioEq4"
QT_MOC_LITERAL(211, 2511, 11), // "setAudioEq5"
QT_MOC_LITERAL(212, 2523, 11), // "setAudioEq6"
QT_MOC_LITERAL(213, 2535, 11), // "setAudioEq7"
QT_MOC_LITERAL(214, 2547, 11), // "setAudioEq8"
QT_MOC_LITERAL(215, 2559, 11), // "setAudioEq9"
QT_MOC_LITERAL(216, 2571, 17), // "changeDeinterlace"
QT_MOC_LITERAL(217, 2589, 14), // "changeSubtitle"
QT_MOC_LITERAL(218, 2604, 5), // "track"
QT_MOC_LITERAL(219, 2610, 12), // "prevSubtitle"
QT_MOC_LITERAL(220, 2623, 12), // "nextSubtitle"
QT_MOC_LITERAL(221, 2636, 23), // "changeSecondarySubtitle"
QT_MOC_LITERAL(222, 2660, 11), // "changeAudio"
QT_MOC_LITERAL(223, 2672, 2), // "ID"
QT_MOC_LITERAL(224, 2675, 13), // "allow_restart"
QT_MOC_LITERAL(225, 2689, 9), // "prevAudio"
QT_MOC_LITERAL(226, 2699, 9), // "nextAudio"
QT_MOC_LITERAL(227, 2709, 11), // "changeVideo"
QT_MOC_LITERAL(228, 2721, 9), // "prevVideo"
QT_MOC_LITERAL(229, 2731, 9), // "nextVideo"
QT_MOC_LITERAL(230, 2741, 11), // "changeTitle"
QT_MOC_LITERAL(231, 2753, 13), // "changeChapter"
QT_MOC_LITERAL(232, 2767, 11), // "prevChapter"
QT_MOC_LITERAL(233, 2779, 11), // "nextChapter"
QT_MOC_LITERAL(234, 2791, 11), // "changeAngle"
QT_MOC_LITERAL(235, 2803, 17), // "changeAspectRatio"
QT_MOC_LITERAL(236, 2821, 15), // "nextAspectRatio"
QT_MOC_LITERAL(237, 2837, 9), // "changeOSD"
QT_MOC_LITERAL(238, 2847, 7), // "nextOSD"
QT_MOC_LITERAL(239, 2855, 17), // "nextWheelFunction"
QT_MOC_LITERAL(240, 2873, 12), // "nextBookmark"
QT_MOC_LITERAL(241, 2886, 12), // "prevBookmark"
QT_MOC_LITERAL(242, 2899, 13), // "saveBookmarks"
QT_MOC_LITERAL(243, 2913, 10), // "changeZoom"
QT_MOC_LITERAL(244, 2924, 12), // "changeRotate"
QT_MOC_LITERAL(245, 2937, 1), // "r"
QT_MOC_LITERAL(246, 2939, 8), // "changeAO"
QT_MOC_LITERAL(247, 2948, 6), // "new_ao"
QT_MOC_LITERAL(248, 2955, 7), // "incZoom"
QT_MOC_LITERAL(249, 2963, 7), // "decZoom"
QT_MOC_LITERAL(250, 2971, 9), // "resetZoom"
QT_MOC_LITERAL(251, 2981, 8), // "autoZoom"
QT_MOC_LITERAL(252, 2990, 21), // "autoZoomFromLetterbox"
QT_MOC_LITERAL(253, 3012, 12), // "video_aspect"
QT_MOC_LITERAL(254, 3025, 14), // "autoZoomFor169"
QT_MOC_LITERAL(255, 3040, 14), // "autoZoomFor235"
QT_MOC_LITERAL(256, 3055, 17), // "showFilenameOnOSD"
QT_MOC_LITERAL(257, 3073, 18), // "showMediaInfoOnOSD"
QT_MOC_LITERAL(258, 3092, 13), // "showTimeOnOSD"
QT_MOC_LITERAL(259, 3106, 17), // "toggleDeinterlace"
QT_MOC_LITERAL(260, 3124, 23), // "changeUseCustomSubStyle"
QT_MOC_LITERAL(261, 3148, 20), // "toggleForcedSubsOnly"
QT_MOC_LITERAL(262, 3169, 26), // "changeClosedCaptionChannel"
QT_MOC_LITERAL(263, 3196, 20), // "changeFullscreenMode"
QT_MOC_LITERAL(264, 3217, 16), // "displayTextOnOSD"
QT_MOC_LITERAL(265, 3234, 8), // "duration"
QT_MOC_LITERAL(266, 3243, 5), // "level"
QT_MOC_LITERAL(267, 3249, 6), // "prefix"
QT_MOC_LITERAL(268, 3256, 16), // "changeCurrentSec"
QT_MOC_LITERAL(269, 3273, 11), // "changePause"
QT_MOC_LITERAL(270, 3285, 19), // "gotWindowResolution"
QT_MOC_LITERAL(271, 3305, 10), // "gotNoVideo"
QT_MOC_LITERAL(272, 3316, 5), // "gotVO"
QT_MOC_LITERAL(273, 3322, 5), // "gotAO"
QT_MOC_LITERAL(274, 3328, 15), // "gotStartingTime"
QT_MOC_LITERAL(275, 3344, 15), // "gotVideoBitrate"
QT_MOC_LITERAL(276, 3360, 15), // "gotAudioBitrate"
QT_MOC_LITERAL(277, 3376, 16), // "gotDemuxRotation"
QT_MOC_LITERAL(278, 3393, 13), // "finishRestart"
QT_MOC_LITERAL(279, 3407, 15), // "processFinished"
QT_MOC_LITERAL(280, 3423, 14), // "fileReachedEnd"
QT_MOC_LITERAL(281, 3438, 14), // "displayMessage"
QT_MOC_LITERAL(282, 3453, 21), // "displayScreenshotName"
QT_MOC_LITERAL(283, 3475, 24), // "displayUpdatingFontCache"
QT_MOC_LITERAL(284, 3500, 16), // "displayBuffering"
QT_MOC_LITERAL(285, 3517, 14), // "displayPlaying"
QT_MOC_LITERAL(286, 3532, 18), // "streamTitleChanged"
QT_MOC_LITERAL(287, 3551, 24), // "streamTitleAndUrlChanged"
QT_MOC_LITERAL(288, 3576, 13), // "sendMediaInfo"
QT_MOC_LITERAL(289, 3590, 10), // "watchState"
QT_MOC_LITERAL(290, 3601, 16), // "checkIfVideoIsHD"
QT_MOC_LITERAL(291, 3618, 14), // "initAudioTrack"
QT_MOC_LITERAL(292, 3633, 6), // "Tracks"
QT_MOC_LITERAL(293, 3640, 11), // "selected_id"
QT_MOC_LITERAL(294, 3652, 14), // "initVideoTrack"
QT_MOC_LITERAL(295, 3667, 17), // "initSubtitleTrack"
QT_MOC_LITERAL(296, 3685, 9), // "SubTracks"
QT_MOC_LITERAL(297, 3695, 21), // "setSubtitleTrackAgain"
QT_MOC_LITERAL(298, 3717, 17), // "updateChapterInfo"
QT_MOC_LITERAL(299, 3735, 8), // "Chapters"
QT_MOC_LITERAL(300, 3744, 15), // "durationChanged"
QT_MOC_LITERAL(301, 3760, 13), // "initializeOSD"
QT_MOC_LITERAL(302, 3774, 14), // "connectingToYT"
QT_MOC_LITERAL(303, 3789, 4), // "host"
QT_MOC_LITERAL(304, 3794, 12), // "YTNoVideoUrl"
QT_MOC_LITERAL(305, 3807, 17), // "enableScreensaver"
QT_MOC_LITERAL(306, 3825, 18) // "disableScreensaver"

    },
    "Core\0buffering\0\0aboutToStartPlaying\0"
    "mediaLoaded\0mediaInfoChanged\0"
    "mediaDataReceived\0MediaData\0mediaPlaying\0"
    "filename\0title\0stateChanged\0Core::State\0"
    "state\0mediaStartPlay\0mediaFinished\0"
    "mediaStoppedByUser\0showMessage\0text\0"
    "time\0menusNeedInitialize\0widgetsNeedUpdate\0"
    "videoEqualizerNeedsUpdate\0"
    "audioEqualizerNeedsUpdate\0showTime\0"
    "sec\0positionChanged\0newDuration\0"
    "showFrame\0frame\0ABMarkersChanged\0"
    "secs_a\0secs_b\0bitrateChanged\0vbitrate\0"
    "abitrate\0needResize\0w\0h\0noVideo\0"
    "volumeChanged\0audioTracksInitialized\0"
    "noFileToPlay\0mplayerFinishedWithError\0"
    "exitCode\0mplayerFailed\0QProcess::ProcessError\0"
    "error\0failedToParseMplayerVersion\0"
    "line_with_mplayer_version\0logLineAvailable\0"
    "YTprocessFailedToStart\0YTUrlNotFound\0"
    "YTDLLNotFound\0receivedForbidden\0open\0"
    "file\0seek\0openFile\0openStream\0name\0"
    "params\0openDVD\0dvd_url\0openBluRay\0"
    "blu_ray_url\0openVCD\0openAudioCD\0openTV\0"
    "channel_id\0openYT\0url\0loadSub\0sub\0"
    "unloadSub\0setInitialSubtitle\0subtitle_file\0"
    "setInitialSecond\0second\0loadAudioFile\0"
    "audiofile\0unloadAudioFile\0stop\0play\0"
    "play_or_pause\0pause_and_frame_step\0"
    "pause\0setPause\0b\0frameStep\0frameBackStep\0"
    "screenshot\0screenshots\0include_subtitles\0"
    "screenshotWithSubtitles\0"
    "screenshotWithoutSubtitles\0restart\0"
    "reload\0goToPosition\0value\0goToPos\0"
    "perc\0goToSec\0setAMarker\0setBMarker\0"
    "clearABMarkers\0toggleRepeat\0toggleFlip\0"
    "toggleMirror\0toggleKaraoke\0toggleExtrastereo\0"
    "toggleVolnorm\0toggleEarwax\0setAudioChannels\0"
    "channels\0setStereoMode\0mode\0toggleAutophase\0"
    "toggleDeblock\0toggleDering\0toggleGradfun\0"
    "toggleNoise\0togglePostprocessing\0"
    "changeDenoise\0changeUnsharp\0changeLetterbox\0"
    "changeLetterboxOnFullscreen\0changeUpscale\0"
    "changeStereo3d\0in\0out\0secs\0sforward\0"
    "srewind\0forward\0rewind\0fastforward\0"
    "fastrewind\0seekToNextSub\0seekToPrevSub\0"
    "wheelUp\0wheelDown\0setSpeed\0incSpeed10\0"
    "decSpeed10\0incSpeed4\0decSpeed4\0incSpeed1\0"
    "decSpeed1\0doubleSpeed\0halveSpeed\0"
    "normalSpeed\0setVolume\0volume\0force\0"
    "switchMute\0mute\0incVolume\0step\0decVolume\0"
    "setBrightness\0setContrast\0setGamma\0"
    "setHue\0setSaturation\0incBrightness\0"
    "decBrightness\0incContrast\0decContrast\0"
    "incGamma\0decGamma\0incHue\0decHue\0"
    "incSaturation\0decSaturation\0setSubDelay\0"
    "delay\0incSubDelay\0decSubDelay\0"
    "setAudioDelay\0incAudioDelay\0decAudioDelay\0"
    "incSubPos\0decSubPos\0changeSubScale\0"
    "incSubScale\0decSubScale\0changeOSDScale\0"
    "incOSDScale\0decOSDScale\0setOSDFractions\0"
    "active\0incSubStep\0decSubStep\0"
    "changeSubVisibility\0visible\0"
    "changeSecondarySubVisibility\0"
    "changeExternalSubFPS\0fps_id\0"
    "setAudioEqualizer\0AudioEqualizerList\0"
    "values\0setAudioAudioEqualizerRestart\0"
    "updateAudioEqualizer\0setAudioEq\0eq\0"
    "setAudioEq0\0setAudioEq1\0setAudioEq2\0"
    "setAudioEq3\0setAudioEq4\0setAudioEq5\0"
    "setAudioEq6\0setAudioEq7\0setAudioEq8\0"
    "setAudioEq9\0changeDeinterlace\0"
    "changeSubtitle\0track\0prevSubtitle\0"
    "nextSubtitle\0changeSecondarySubtitle\0"
    "changeAudio\0ID\0allow_restart\0prevAudio\0"
    "nextAudio\0changeVideo\0prevVideo\0"
    "nextVideo\0changeTitle\0changeChapter\0"
    "prevChapter\0nextChapter\0changeAngle\0"
    "changeAspectRatio\0nextAspectRatio\0"
    "changeOSD\0nextOSD\0nextWheelFunction\0"
    "nextBookmark\0prevBookmark\0saveBookmarks\0"
    "changeZoom\0changeRotate\0r\0changeAO\0"
    "new_ao\0incZoom\0decZoom\0resetZoom\0"
    "autoZoom\0autoZoomFromLetterbox\0"
    "video_aspect\0autoZoomFor169\0autoZoomFor235\0"
    "showFilenameOnOSD\0showMediaInfoOnOSD\0"
    "showTimeOnOSD\0toggleDeinterlace\0"
    "changeUseCustomSubStyle\0toggleForcedSubsOnly\0"
    "changeClosedCaptionChannel\0"
    "changeFullscreenMode\0displayTextOnOSD\0"
    "duration\0level\0prefix\0changeCurrentSec\0"
    "changePause\0gotWindowResolution\0"
    "gotNoVideo\0gotVO\0gotAO\0gotStartingTime\0"
    "gotVideoBitrate\0gotAudioBitrate\0"
    "gotDemuxRotation\0finishRestart\0"
    "processFinished\0fileReachedEnd\0"
    "displayMessage\0displayScreenshotName\0"
    "displayUpdatingFontCache\0displayBuffering\0"
    "displayPlaying\0streamTitleChanged\0"
    "streamTitleAndUrlChanged\0sendMediaInfo\0"
    "watchState\0checkIfVideoIsHD\0initAudioTrack\0"
    "Tracks\0selected_id\0initVideoTrack\0"
    "initSubtitleTrack\0SubTracks\0"
    "setSubtitleTrackAgain\0updateChapterInfo\0"
    "Chapters\0durationChanged\0initializeOSD\0"
    "connectingToYT\0host\0YTNoVideoUrl\0"
    "enableScreensaver\0disableScreensaver"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Core[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
     276,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      35,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0, 1394,    2, 0x06 /* Public */,
       3,    0, 1395,    2, 0x06 /* Public */,
       4,    0, 1396,    2, 0x06 /* Public */,
       5,    0, 1397,    2, 0x06 /* Public */,
       6,    1, 1398,    2, 0x06 /* Public */,
       8,    2, 1401,    2, 0x06 /* Public */,
      11,    1, 1406,    2, 0x06 /* Public */,
      14,    0, 1409,    2, 0x06 /* Public */,
      15,    0, 1410,    2, 0x06 /* Public */,
      16,    0, 1411,    2, 0x06 /* Public */,
      17,    1, 1412,    2, 0x06 /* Public */,
      17,    2, 1415,    2, 0x06 /* Public */,
      20,    0, 1420,    2, 0x06 /* Public */,
      21,    0, 1421,    2, 0x06 /* Public */,
      22,    0, 1422,    2, 0x06 /* Public */,
      23,    0, 1423,    2, 0x06 /* Public */,
      24,    1, 1424,    2, 0x06 /* Public */,
      26,    1, 1427,    2, 0x06 /* Public */,
      27,    1, 1430,    2, 0x06 /* Public */,
      28,    1, 1433,    2, 0x06 /* Public */,
      30,    2, 1436,    2, 0x06 /* Public */,
      33,    2, 1441,    2, 0x06 /* Public */,
      36,    2, 1446,    2, 0x06 /* Public */,
      39,    0, 1451,    2, 0x06 /* Public */,
      40,    1, 1452,    2, 0x06 /* Public */,
      41,    0, 1455,    2, 0x06 /* Public */,
      42,    0, 1456,    2, 0x06 /* Public */,
      43,    1, 1457,    2, 0x06 /* Public */,
      45,    1, 1460,    2, 0x06 /* Public */,
      48,    1, 1463,    2, 0x06 /* Public */,
      50,    1, 1466,    2, 0x06 /* Public */,
      51,    0, 1469,    2, 0x06 /* Public */,
      52,    0, 1470,    2, 0x06 /* Public */,
      53,    0, 1471,    2, 0x06 /* Public */,
      54,    0, 1472,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      55,    2, 1473,    2, 0x0a /* Public */,
      55,    1, 1478,    2, 0x2a /* Public | MethodCloned */,
      58,    2, 1481,    2, 0x0a /* Public */,
      58,    1, 1486,    2, 0x2a /* Public | MethodCloned */,
      59,    2, 1489,    2, 0x0a /* Public */,
      59,    1, 1494,    2, 0x2a /* Public | MethodCloned */,
      62,    1, 1497,    2, 0x0a /* Public */,
      64,    1, 1500,    2, 0x0a /* Public */,
      66,    1, 1503,    2, 0x0a /* Public */,
      66,    0, 1506,    2, 0x2a /* Public | MethodCloned */,
      67,    1, 1507,    2, 0x0a /* Public */,
      67,    0, 1510,    2, 0x2a /* Public | MethodCloned */,
      68,    1, 1511,    2, 0x0a /* Public */,
      70,    1, 1514,    2, 0x0a /* Public */,
      72,    1, 1517,    2, 0x0a /* Public */,
      74,    0, 1520,    2, 0x0a /* Public */,
      75,    1, 1521,    2, 0x0a /* Public */,
      77,    1, 1524,    2, 0x0a /* Public */,
      79,    1, 1527,    2, 0x0a /* Public */,
      81,    0, 1530,    2, 0x0a /* Public */,
      82,    0, 1531,    2, 0x0a /* Public */,
      83,    0, 1532,    2, 0x0a /* Public */,
      84,    0, 1533,    2, 0x0a /* Public */,
      85,    0, 1534,    2, 0x0a /* Public */,
      86,    0, 1535,    2, 0x0a /* Public */,
      87,    1, 1536,    2, 0x0a /* Public */,
      89,    0, 1539,    2, 0x0a /* Public */,
      90,    0, 1540,    2, 0x0a /* Public */,
      91,    0, 1541,    2, 0x0a /* Public */,
      92,    0, 1542,    2, 0x0a /* Public */,
      91,    1, 1543,    2, 0x0a /* Public */,
      94,    0, 1546,    2, 0x0a /* Public */,
      95,    0, 1547,    2, 0x0a /* Public */,
      96,    0, 1548,    2, 0x0a /* Public */,
      97,    0, 1549,    2, 0x0a /* Public */,
      98,    1, 1550,    2, 0x0a /* Public */,
     100,    1, 1553,    2, 0x0a /* Public */,
     102,    1, 1556,    2, 0x0a /* Public */,
     102,    1, 1559,    2, 0x0a /* Public */,
     103,    0, 1562,    2, 0x0a /* Public */,
     103,    1, 1563,    2, 0x0a /* Public */,
     104,    0, 1566,    2, 0x0a /* Public */,
     104,    1, 1567,    2, 0x0a /* Public */,
     105,    0, 1570,    2, 0x0a /* Public */,
     106,    0, 1571,    2, 0x0a /* Public */,
     106,    1, 1572,    2, 0x0a /* Public */,
     107,    0, 1575,    2, 0x0a /* Public */,
     107,    1, 1576,    2, 0x0a /* Public */,
     108,    0, 1579,    2, 0x0a /* Public */,
     108,    1, 1580,    2, 0x0a /* Public */,
     109,    0, 1583,    2, 0x0a /* Public */,
     109,    1, 1584,    2, 0x0a /* Public */,
     110,    0, 1587,    2, 0x0a /* Public */,
     110,    1, 1588,    2, 0x0a /* Public */,
     111,    0, 1591,    2, 0x0a /* Public */,
     111,    1, 1592,    2, 0x0a /* Public */,
     112,    0, 1595,    2, 0x0a /* Public */,
     112,    1, 1596,    2, 0x0a /* Public */,
     113,    1, 1599,    2, 0x0a /* Public */,
     115,    1, 1602,    2, 0x0a /* Public */,
     117,    0, 1605,    2, 0x0a /* Public */,
     117,    1, 1606,    2, 0x0a /* Public */,
     118,    0, 1609,    2, 0x0a /* Public */,
     118,    1, 1610,    2, 0x0a /* Public */,
     119,    0, 1613,    2, 0x0a /* Public */,
     119,    1, 1614,    2, 0x0a /* Public */,
     120,    0, 1617,    2, 0x0a /* Public */,
     120,    1, 1618,    2, 0x0a /* Public */,
     121,    0, 1621,    2, 0x0a /* Public */,
     121,    1, 1622,    2, 0x0a /* Public */,
     122,    0, 1625,    2, 0x0a /* Public */,
     122,    1, 1626,    2, 0x0a /* Public */,
     123,    1, 1629,    2, 0x0a /* Public */,
     124,    1, 1632,    2, 0x0a /* Public */,
     125,    1, 1635,    2, 0x0a /* Public */,
     126,    1, 1638,    2, 0x0a /* Public */,
     127,    1, 1641,    2, 0x0a /* Public */,
     128,    2, 1644,    2, 0x0a /* Public */,
      57,    1, 1649,    2, 0x0a /* Public */,
     132,    0, 1652,    2, 0x0a /* Public */,
     133,    0, 1653,    2, 0x0a /* Public */,
     134,    0, 1654,    2, 0x0a /* Public */,
     135,    0, 1655,    2, 0x0a /* Public */,
     136,    0, 1656,    2, 0x0a /* Public */,
     137,    0, 1657,    2, 0x0a /* Public */,
     134,    1, 1658,    2, 0x0a /* Public */,
     135,    1, 1661,    2, 0x0a /* Public */,
     138,    0, 1664,    2, 0x0a /* Public */,
     139,    0, 1665,    2, 0x0a /* Public */,
     140,    0, 1666,    2, 0x0a /* Public */,
     141,    0, 1667,    2, 0x0a /* Public */,
     142,    1, 1668,    2, 0x0a /* Public */,
     143,    0, 1671,    2, 0x0a /* Public */,
     144,    0, 1672,    2, 0x0a /* Public */,
     145,    0, 1673,    2, 0x0a /* Public */,
     146,    0, 1674,    2, 0x0a /* Public */,
     147,    0, 1675,    2, 0x0a /* Public */,
     148,    0, 1676,    2, 0x0a /* Public */,
     149,    0, 1677,    2, 0x0a /* Public */,
     150,    0, 1678,    2, 0x0a /* Public */,
     151,    0, 1679,    2, 0x0a /* Public */,
     152,    2, 1680,    2, 0x0a /* Public */,
     152,    1, 1685,    2, 0x2a /* Public | MethodCloned */,
     155,    0, 1688,    2, 0x0a /* Public */,
     156,    1, 1689,    2, 0x0a /* Public */,
     157,    1, 1692,    2, 0x0a /* Public */,
     159,    1, 1695,    2, 0x0a /* Public */,
     157,    0, 1698,    2, 0x0a /* Public */,
     159,    0, 1699,    2, 0x0a /* Public */,
     160,    1, 1700,    2, 0x0a /* Public */,
     161,    1, 1703,    2, 0x0a /* Public */,
     162,    1, 1706,    2, 0x0a /* Public */,
     163,    1, 1709,    2, 0x0a /* Public */,
     164,    1, 1712,    2, 0x0a /* Public */,
     165,    0, 1715,    2, 0x0a /* Public */,
     166,    0, 1716,    2, 0x0a /* Public */,
     167,    0, 1717,    2, 0x0a /* Public */,
     168,    0, 1718,    2, 0x0a /* Public */,
     169,    0, 1719,    2, 0x0a /* Public */,
     170,    0, 1720,    2, 0x0a /* Public */,
     171,    0, 1721,    2, 0x0a /* Public */,
     172,    0, 1722,    2, 0x0a /* Public */,
     173,    0, 1723,    2, 0x0a /* Public */,
     174,    0, 1724,    2, 0x0a /* Public */,
     175,    1, 1725,    2, 0x0a /* Public */,
     177,    0, 1728,    2, 0x0a /* Public */,
     178,    0, 1729,    2, 0x0a /* Public */,
     179,    1, 1730,    2, 0x0a /* Public */,
     180,    0, 1733,    2, 0x0a /* Public */,
     181,    0, 1734,    2, 0x0a /* Public */,
     182,    0, 1735,    2, 0x0a /* Public */,
     183,    0, 1736,    2, 0x0a /* Public */,
     184,    1, 1737,    2, 0x0a /* Public */,
     185,    0, 1740,    2, 0x0a /* Public */,
     186,    0, 1741,    2, 0x0a /* Public */,
     187,    1, 1742,    2, 0x0a /* Public */,
     188,    0, 1745,    2, 0x0a /* Public */,
     189,    0, 1746,    2, 0x0a /* Public */,
     190,    1, 1747,    2, 0x0a /* Public */,
     192,    0, 1750,    2, 0x0a /* Public */,
     193,    0, 1751,    2, 0x0a /* Public */,
     194,    1, 1752,    2, 0x0a /* Public */,
     196,    1, 1755,    2, 0x0a /* Public */,
     197,    1, 1758,    2, 0x0a /* Public */,
     199,    2, 1761,    2, 0x0a /* Public */,
     199,    1, 1766,    2, 0x2a /* Public | MethodCloned */,
     202,    1, 1769,    2, 0x0a /* Public */,
     203,    0, 1772,    2, 0x0a /* Public */,
     204,    2, 1773,    2, 0x0a /* Public */,
     206,    1, 1778,    2, 0x0a /* Public */,
     207,    1, 1781,    2, 0x0a /* Public */,
     208,    1, 1784,    2, 0x0a /* Public */,
     209,    1, 1787,    2, 0x0a /* Public */,
     210,    1, 1790,    2, 0x0a /* Public */,
     211,    1, 1793,    2, 0x0a /* Public */,
     212,    1, 1796,    2, 0x0a /* Public */,
     213,    1, 1799,    2, 0x0a /* Public */,
     214,    1, 1802,    2, 0x0a /* Public */,
     215,    1, 1805,    2, 0x0a /* Public */,
     216,    1, 1808,    2, 0x0a /* Public */,
     217,    1, 1811,    2, 0x0a /* Public */,
     219,    0, 1814,    2, 0x0a /* Public */,
     220,    0, 1815,    2, 0x0a /* Public */,
     221,    1, 1816,    2, 0x0a /* Public */,
     222,    2, 1819,    2, 0x0a /* Public */,
     222,    1, 1824,    2, 0x2a /* Public | MethodCloned */,
     225,    0, 1827,    2, 0x0a /* Public */,
     226,    0, 1828,    2, 0x0a /* Public */,
     227,    2, 1829,    2, 0x0a /* Public */,
     227,    1, 1834,    2, 0x2a /* Public | MethodCloned */,
     228,    0, 1837,    2, 0x0a /* Public */,
     229,    0, 1838,    2, 0x0a /* Public */,
     230,    1, 1839,    2, 0x0a /* Public */,
     231,    1, 1842,    2, 0x0a /* Public */,
     232,    0, 1845,    2, 0x0a /* Public */,
     233,    0, 1846,    2, 0x0a /* Public */,
     234,    1, 1847,    2, 0x0a /* Public */,
     235,    1, 1850,    2, 0x0a /* Public */,
     236,    0, 1853,    2, 0x0a /* Public */,
     237,    1, 1854,    2, 0x0a /* Public */,
     238,    0, 1857,    2, 0x0a /* Public */,
     239,    0, 1858,    2, 0x0a /* Public */,
     240,    0, 1859,    2, 0x0a /* Public */,
     241,    0, 1860,    2, 0x0a /* Public */,
     242,    0, 1861,    2, 0x0a /* Public */,
     243,    1, 1862,    2, 0x0a /* Public */,
     244,    1, 1865,    2, 0x0a /* Public */,
     246,    1, 1868,    2, 0x0a /* Public */,
     248,    0, 1871,    2, 0x0a /* Public */,
     249,    0, 1872,    2, 0x0a /* Public */,
     250,    0, 1873,    2, 0x0a /* Public */,
     251,    0, 1874,    2, 0x0a /* Public */,
     252,    1, 1875,    2, 0x0a /* Public */,
     254,    0, 1878,    2, 0x0a /* Public */,
     255,    0, 1879,    2, 0x0a /* Public */,
     256,    0, 1880,    2, 0x0a /* Public */,
     257,    0, 1881,    2, 0x0a /* Public */,
     258,    0, 1882,    2, 0x0a /* Public */,
     259,    0, 1883,    2, 0x0a /* Public */,
     260,    1, 1884,    2, 0x0a /* Public */,
     261,    1, 1887,    2, 0x0a /* Public */,
     262,    1, 1890,    2, 0x0a /* Public */,
     263,    1, 1893,    2, 0x0a /* Public */,
     264,    4, 1896,    2, 0x0a /* Public */,
     264,    3, 1905,    2, 0x2a /* Public | MethodCloned */,
     264,    2, 1912,    2, 0x2a /* Public | MethodCloned */,
     264,    1, 1917,    2, 0x2a /* Public | MethodCloned */,
     268,    1, 1920,    2, 0x09 /* Protected */,
     269,    0, 1923,    2, 0x09 /* Protected */,
     270,    2, 1924,    2, 0x09 /* Protected */,
     271,    0, 1929,    2, 0x09 /* Protected */,
     272,    1, 1930,    2, 0x09 /* Protected */,
     273,    1, 1933,    2, 0x09 /* Protected */,
     274,    1, 1936,    2, 0x09 /* Protected */,
     275,    1, 1939,    2, 0x09 /* Protected */,
     276,    1, 1942,    2, 0x09 /* Protected */,
     277,    1, 1945,    2, 0x09 /* Protected */,
     278,    0, 1948,    2, 0x09 /* Protected */,
     279,    0, 1949,    2, 0x09 /* Protected */,
     280,    0, 1950,    2, 0x09 /* Protected */,
     281,    1, 1951,    2, 0x09 /* Protected */,
     282,    1, 1954,    2, 0x09 /* Protected */,
     283,    0, 1957,    2, 0x09 /* Protected */,
     284,    0, 1958,    2, 0x09 /* Protected */,
     285,    0, 1959,    2, 0x09 /* Protected */,
     286,    1, 1960,    2, 0x09 /* Protected */,
     287,    2, 1963,    2, 0x09 /* Protected */,
     288,    0, 1968,    2, 0x09 /* Protected */,
     289,    1, 1969,    2, 0x09 /* Protected */,
     290,    0, 1972,    2, 0x09 /* Protected */,
     291,    2, 1973,    2, 0x09 /* Protected */,
     294,    2, 1978,    2, 0x09 /* Protected */,
     295,    2, 1983,    2, 0x09 /* Protected */,
     297,    1, 1988,    2, 0x09 /* Protected */,
     298,    1, 1991,    2, 0x09 /* Protected */,
     300,    1, 1994,    2, 0x09 /* Protected */,
     301,    0, 1997,    2, 0x09 /* Protected */,
     302,    1, 1998,    2, 0x09 /* Protected */,
     304,    0, 2001,    2, 0x09 /* Protected */,
     305,    0, 2002,    2, 0x09 /* Protected */,
     306,    0, 2003,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    9,   10,
    QMetaType::Void, 0x80000000 | 12,   13,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   18,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,   18,   19,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,   25,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void, QMetaType::Int,   29,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   31,   32,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   34,   35,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   37,   38,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   44,
    QMetaType::Void, 0x80000000 | 46,   47,
    QMetaType::Void, QMetaType::QString,   49,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::Int,   56,   57,
    QMetaType::Void, QMetaType::QString,   56,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    9,   57,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void, QMetaType::QString, QMetaType::QStringList,   60,   61,
    QMetaType::Void, QMetaType::QString,   60,
    QMetaType::Void, QMetaType::QString,   63,
    QMetaType::Void, QMetaType::QString,   65,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   69,
    QMetaType::Void, QMetaType::QString,   71,
    QMetaType::Void, QMetaType::QString,   73,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   76,
    QMetaType::Void, QMetaType::Int,   78,
    QMetaType::Void, QMetaType::QString,   80,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   93,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Double,  101,
    QMetaType::Void, QMetaType::Double,   25,
    QMetaType::Void, QMetaType::Int,   25,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   25,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   25,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void, QMetaType::Int,  114,
    QMetaType::Void, QMetaType::Int,  116,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,  129,  130,
    QMetaType::Void, QMetaType::Int,  131,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,  131,
    QMetaType::Void, QMetaType::Int,  131,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,   99,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Bool,  153,  154,
    QMetaType::Void, QMetaType::Int,  153,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void, QMetaType::Int,  158,
    QMetaType::Void, QMetaType::Int,  158,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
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
    QMetaType::Void, QMetaType::Int,  176,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,  176,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,   99,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,   99,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,  191,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,  195,
    QMetaType::Void, QMetaType::Bool,  195,
    QMetaType::Void, QMetaType::Int,  198,
    QMetaType::Void, 0x80000000 | 200, QMetaType::Bool,  201,   96,
    QMetaType::Void, 0x80000000 | 200,  201,
    QMetaType::Void, 0x80000000 | 200,  201,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,  205,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,   99,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,  218,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,  218,
    QMetaType::Void, QMetaType::Int, QMetaType::Bool,  223,  224,
    QMetaType::Void, QMetaType::Int,  223,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Bool,  223,  224,
    QMetaType::Void, QMetaType::Int,  223,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void, QMetaType::Int,  245,
    QMetaType::Void, QMetaType::QString,  247,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,  253,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Bool,   88,
    QMetaType::Void, QMetaType::QString, QMetaType::Int, QMetaType::Int, QMetaType::QString,   18,  265,  266,  267,
    QMetaType::Void, QMetaType::QString, QMetaType::Int, QMetaType::Int,   18,  265,  266,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,   18,  265,
    QMetaType::Void, QMetaType::QString,   18,
    QMetaType::Void, QMetaType::Double,   25,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   37,   38,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   18,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    2,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 12,   13,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 292, QMetaType::Int,    2,  293,
    QMetaType::Void, 0x80000000 | 292, QMetaType::Int,    2,  293,
    QMetaType::Void, 0x80000000 | 296, QMetaType::Int,    2,  293,
    QMetaType::Void, 0x80000000 | 296,    2,
    QMetaType::Void, 0x80000000 | 299,    2,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,  303,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void Core::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Core *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->buffering(); break;
        case 1: _t->aboutToStartPlaying(); break;
        case 2: _t->mediaLoaded(); break;
        case 3: _t->mediaInfoChanged(); break;
        case 4: _t->mediaDataReceived((*reinterpret_cast< const MediaData(*)>(_a[1]))); break;
        case 5: _t->mediaPlaying((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 6: _t->stateChanged((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 7: _t->mediaStartPlay(); break;
        case 8: _t->mediaFinished(); break;
        case 9: _t->mediaStoppedByUser(); break;
        case 10: _t->showMessage((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 11: _t->showMessage((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 12: _t->menusNeedInitialize(); break;
        case 13: _t->widgetsNeedUpdate(); break;
        case 14: _t->videoEqualizerNeedsUpdate(); break;
        case 15: _t->audioEqualizerNeedsUpdate(); break;
        case 16: _t->showTime((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 17: _t->positionChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 18: _t->newDuration((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 19: _t->showFrame((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 20: _t->ABMarkersChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 21: _t->bitrateChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 22: _t->needResize((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 23: _t->noVideo(); break;
        case 24: _t->volumeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 25: _t->audioTracksInitialized(); break;
        case 26: _t->noFileToPlay(); break;
        case 27: _t->mplayerFinishedWithError((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 28: _t->mplayerFailed((*reinterpret_cast< QProcess::ProcessError(*)>(_a[1]))); break;
        case 29: _t->failedToParseMplayerVersion((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 30: _t->logLineAvailable((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 31: _t->YTprocessFailedToStart(); break;
        case 32: _t->YTUrlNotFound(); break;
        case 33: _t->YTDLLNotFound(); break;
        case 34: _t->receivedForbidden(); break;
        case 35: _t->open((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 36: _t->open((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 37: _t->openFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 38: _t->openFile((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 39: _t->openStream((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QStringList(*)>(_a[2]))); break;
        case 40: _t->openStream((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 41: _t->openDVD((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 42: _t->openBluRay((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 43: _t->openVCD((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 44: _t->openVCD(); break;
        case 45: _t->openAudioCD((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 46: _t->openAudioCD(); break;
        case 47: _t->openTV((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 48: _t->openYT((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 49: _t->loadSub((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 50: _t->unloadSub(); break;
        case 51: _t->setInitialSubtitle((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 52: _t->setInitialSecond((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 53: _t->loadAudioFile((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 54: _t->unloadAudioFile(); break;
        case 55: _t->stop(); break;
        case 56: _t->play(); break;
        case 57: _t->play_or_pause(); break;
        case 58: _t->pause_and_frame_step(); break;
        case 59: _t->pause(); break;
        case 60: _t->setPause((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 61: _t->frameStep(); break;
        case 62: _t->frameBackStep(); break;
        case 63: _t->screenshot(); break;
        case 64: _t->screenshots(); break;
        case 65: _t->screenshot((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 66: _t->screenshotWithSubtitles(); break;
        case 67: _t->screenshotWithoutSubtitles(); break;
        case 68: _t->restart(); break;
        case 69: _t->reload(); break;
        case 70: _t->goToPosition((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 71: _t->goToPos((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 72: _t->goToSec((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 73: _t->goToSec((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 74: _t->setAMarker(); break;
        case 75: _t->setAMarker((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 76: _t->setBMarker(); break;
        case 77: _t->setBMarker((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 78: _t->clearABMarkers(); break;
        case 79: _t->toggleRepeat(); break;
        case 80: _t->toggleRepeat((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 81: _t->toggleFlip(); break;
        case 82: _t->toggleFlip((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 83: _t->toggleMirror(); break;
        case 84: _t->toggleMirror((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 85: _t->toggleKaraoke(); break;
        case 86: _t->toggleKaraoke((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 87: _t->toggleExtrastereo(); break;
        case 88: _t->toggleExtrastereo((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 89: _t->toggleVolnorm(); break;
        case 90: _t->toggleVolnorm((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 91: _t->toggleEarwax(); break;
        case 92: _t->toggleEarwax((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 93: _t->setAudioChannels((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 94: _t->setStereoMode((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 95: _t->toggleAutophase(); break;
        case 96: _t->toggleAutophase((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 97: _t->toggleDeblock(); break;
        case 98: _t->toggleDeblock((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 99: _t->toggleDering(); break;
        case 100: _t->toggleDering((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 101: _t->toggleGradfun(); break;
        case 102: _t->toggleGradfun((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 103: _t->toggleNoise(); break;
        case 104: _t->toggleNoise((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 105: _t->togglePostprocessing(); break;
        case 106: _t->togglePostprocessing((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 107: _t->changeDenoise((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 108: _t->changeUnsharp((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 109: _t->changeLetterbox((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 110: _t->changeLetterboxOnFullscreen((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 111: _t->changeUpscale((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 112: _t->changeStereo3d((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 113: _t->seek((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 114: _t->sforward(); break;
        case 115: _t->srewind(); break;
        case 116: _t->forward(); break;
        case 117: _t->rewind(); break;
        case 118: _t->fastforward(); break;
        case 119: _t->fastrewind(); break;
        case 120: _t->forward((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 121: _t->rewind((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 122: _t->seekToNextSub(); break;
        case 123: _t->seekToPrevSub(); break;
        case 124: _t->wheelUp(); break;
        case 125: _t->wheelDown(); break;
        case 126: _t->setSpeed((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 127: _t->incSpeed10(); break;
        case 128: _t->decSpeed10(); break;
        case 129: _t->incSpeed4(); break;
        case 130: _t->decSpeed4(); break;
        case 131: _t->incSpeed1(); break;
        case 132: _t->decSpeed1(); break;
        case 133: _t->doubleSpeed(); break;
        case 134: _t->halveSpeed(); break;
        case 135: _t->normalSpeed(); break;
        case 136: _t->setVolume((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 137: _t->setVolume((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 138: _t->switchMute(); break;
        case 139: _t->mute((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 140: _t->incVolume((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 141: _t->decVolume((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 142: _t->incVolume(); break;
        case 143: _t->decVolume(); break;
        case 144: _t->setBrightness((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 145: _t->setContrast((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 146: _t->setGamma((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 147: _t->setHue((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 148: _t->setSaturation((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 149: _t->incBrightness(); break;
        case 150: _t->decBrightness(); break;
        case 151: _t->incContrast(); break;
        case 152: _t->decContrast(); break;
        case 153: _t->incGamma(); break;
        case 154: _t->decGamma(); break;
        case 155: _t->incHue(); break;
        case 156: _t->decHue(); break;
        case 157: _t->incSaturation(); break;
        case 158: _t->decSaturation(); break;
        case 159: _t->setSubDelay((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 160: _t->incSubDelay(); break;
        case 161: _t->decSubDelay(); break;
        case 162: _t->setAudioDelay((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 163: _t->incAudioDelay(); break;
        case 164: _t->decAudioDelay(); break;
        case 165: _t->incSubPos(); break;
        case 166: _t->decSubPos(); break;
        case 167: _t->changeSubScale((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 168: _t->incSubScale(); break;
        case 169: _t->decSubScale(); break;
        case 170: _t->changeOSDScale((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 171: _t->incOSDScale(); break;
        case 172: _t->decOSDScale(); break;
        case 173: _t->setOSDFractions((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 174: _t->incSubStep(); break;
        case 175: _t->decSubStep(); break;
        case 176: _t->changeSubVisibility((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 177: _t->changeSecondarySubVisibility((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 178: _t->changeExternalSubFPS((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 179: _t->setAudioEqualizer((*reinterpret_cast< AudioEqualizerList(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 180: _t->setAudioEqualizer((*reinterpret_cast< AudioEqualizerList(*)>(_a[1]))); break;
        case 181: _t->setAudioAudioEqualizerRestart((*reinterpret_cast< AudioEqualizerList(*)>(_a[1]))); break;
        case 182: _t->updateAudioEqualizer(); break;
        case 183: _t->setAudioEq((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 184: _t->setAudioEq0((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 185: _t->setAudioEq1((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 186: _t->setAudioEq2((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 187: _t->setAudioEq3((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 188: _t->setAudioEq4((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 189: _t->setAudioEq5((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 190: _t->setAudioEq6((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 191: _t->setAudioEq7((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 192: _t->setAudioEq8((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 193: _t->setAudioEq9((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 194: _t->changeDeinterlace((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 195: _t->changeSubtitle((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 196: _t->prevSubtitle(); break;
        case 197: _t->nextSubtitle(); break;
        case 198: _t->changeSecondarySubtitle((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 199: _t->changeAudio((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 200: _t->changeAudio((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 201: _t->prevAudio(); break;
        case 202: _t->nextAudio(); break;
        case 203: _t->changeVideo((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 204: _t->changeVideo((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 205: _t->prevVideo(); break;
        case 206: _t->nextVideo(); break;
        case 207: _t->changeTitle((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 208: _t->changeChapter((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 209: _t->prevChapter(); break;
        case 210: _t->nextChapter(); break;
        case 211: _t->changeAngle((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 212: _t->changeAspectRatio((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 213: _t->nextAspectRatio(); break;
        case 214: _t->changeOSD((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 215: _t->nextOSD(); break;
        case 216: _t->nextWheelFunction(); break;
        case 217: _t->nextBookmark(); break;
        case 218: _t->prevBookmark(); break;
        case 219: _t->saveBookmarks(); break;
        case 220: _t->changeZoom((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 221: _t->changeRotate((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 222: _t->changeAO((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 223: _t->incZoom(); break;
        case 224: _t->decZoom(); break;
        case 225: _t->resetZoom(); break;
        case 226: _t->autoZoom(); break;
        case 227: _t->autoZoomFromLetterbox((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 228: _t->autoZoomFor169(); break;
        case 229: _t->autoZoomFor235(); break;
        case 230: _t->showFilenameOnOSD(); break;
        case 231: _t->showMediaInfoOnOSD(); break;
        case 232: _t->showTimeOnOSD(); break;
        case 233: _t->toggleDeinterlace(); break;
        case 234: _t->changeUseCustomSubStyle((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 235: _t->toggleForcedSubsOnly((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 236: _t->changeClosedCaptionChannel((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 237: _t->changeFullscreenMode((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 238: _t->displayTextOnOSD((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 239: _t->displayTextOnOSD((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3]))); break;
        case 240: _t->displayTextOnOSD((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 241: _t->displayTextOnOSD((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 242: _t->changeCurrentSec((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 243: _t->changePause(); break;
        case 244: _t->gotWindowResolution((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 245: _t->gotNoVideo(); break;
        case 246: _t->gotVO((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 247: _t->gotAO((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 248: _t->gotStartingTime((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 249: _t->gotVideoBitrate((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 250: _t->gotAudioBitrate((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 251: _t->gotDemuxRotation((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 252: _t->finishRestart(); break;
        case 253: _t->processFinished(); break;
        case 254: _t->fileReachedEnd(); break;
        case 255: _t->displayMessage((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 256: _t->displayScreenshotName((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 257: _t->displayUpdatingFontCache(); break;
        case 258: _t->displayBuffering(); break;
        case 259: _t->displayPlaying(); break;
        case 260: _t->streamTitleChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 261: _t->streamTitleAndUrlChanged((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 262: _t->sendMediaInfo(); break;
        case 263: _t->watchState((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 264: _t->checkIfVideoIsHD(); break;
        case 265: _t->initAudioTrack((*reinterpret_cast< const Tracks(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 266: _t->initVideoTrack((*reinterpret_cast< const Tracks(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 267: _t->initSubtitleTrack((*reinterpret_cast< const SubTracks(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 268: _t->setSubtitleTrackAgain((*reinterpret_cast< const SubTracks(*)>(_a[1]))); break;
        case 269: _t->updateChapterInfo((*reinterpret_cast< const Chapters(*)>(_a[1]))); break;
        case 270: _t->durationChanged((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 271: _t->initializeOSD(); break;
        case 272: _t->connectingToYT((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 273: _t->YTNoVideoUrl(); break;
        case 274: _t->enableScreensaver(); break;
        case 275: _t->disableScreensaver(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::buffering)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::aboutToStartPlaying)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaLoaded)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaInfoChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Core::*)(const MediaData & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaDataReceived)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (Core::*)(const QString & , const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaPlaying)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (Core::*)(Core::State );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::stateChanged)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaStartPlay)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaFinished)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mediaStoppedByUser)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (Core::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::showMessage)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (Core::*)(QString , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::showMessage)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::menusNeedInitialize)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::widgetsNeedUpdate)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::videoEqualizerNeedsUpdate)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::audioEqualizerNeedsUpdate)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (Core::*)(double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::showTime)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (Core::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::positionChanged)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (Core::*)(double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::newDuration)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (Core::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::showFrame)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (Core::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::ABMarkersChanged)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (Core::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::bitrateChanged)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (Core::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::needResize)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::noVideo)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (Core::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::volumeChanged)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::audioTracksInitialized)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::noFileToPlay)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (Core::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mplayerFinishedWithError)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (Core::*)(QProcess::ProcessError );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::mplayerFailed)) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (Core::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::failedToParseMplayerVersion)) {
                *result = 29;
                return;
            }
        }
        {
            using _t = void (Core::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::logLineAvailable)) {
                *result = 30;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::YTprocessFailedToStart)) {
                *result = 31;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::YTUrlNotFound)) {
                *result = 32;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::YTDLLNotFound)) {
                *result = 33;
                return;
            }
        }
        {
            using _t = void (Core::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Core::receivedForbidden)) {
                *result = 34;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Core::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Core.data,
    qt_meta_data_Core,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Core::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Core::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Core.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Core::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 276)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 276;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 276)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 276;
    }
    return _id;
}

// SIGNAL 0
void Core::buffering()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Core::aboutToStartPlaying()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Core::mediaLoaded()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Core::mediaInfoChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void Core::mediaDataReceived(const MediaData & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void Core::mediaPlaying(const QString & _t1, const QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void Core::stateChanged(Core::State _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void Core::mediaStartPlay()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void Core::mediaFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void Core::mediaStoppedByUser()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void Core::showMessage(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void Core::showMessage(QString _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void Core::menusNeedInitialize()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void Core::widgetsNeedUpdate()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void Core::videoEqualizerNeedsUpdate()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void Core::audioEqualizerNeedsUpdate()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void Core::showTime(double _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void Core::positionChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void Core::newDuration(double _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void Core::showFrame(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 19, _a);
}

// SIGNAL 20
void Core::ABMarkersChanged(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 20, _a);
}

// SIGNAL 21
void Core::bitrateChanged(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 21, _a);
}

// SIGNAL 22
void Core::needResize(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 22, _a);
}

// SIGNAL 23
void Core::noVideo()
{
    QMetaObject::activate(this, &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void Core::volumeChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 24, _a);
}

// SIGNAL 25
void Core::audioTracksInitialized()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void Core::noFileToPlay()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void Core::mplayerFinishedWithError(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 27, _a);
}

// SIGNAL 28
void Core::mplayerFailed(QProcess::ProcessError _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 28, _a);
}

// SIGNAL 29
void Core::failedToParseMplayerVersion(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 29, _a);
}

// SIGNAL 30
void Core::logLineAvailable(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 30, _a);
}

// SIGNAL 31
void Core::YTprocessFailedToStart()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}

// SIGNAL 32
void Core::YTUrlNotFound()
{
    QMetaObject::activate(this, &staticMetaObject, 32, nullptr);
}

// SIGNAL 33
void Core::YTDLLNotFound()
{
    QMetaObject::activate(this, &staticMetaObject, 33, nullptr);
}

// SIGNAL 34
void Core::receivedForbidden()
{
    QMetaObject::activate(this, &staticMetaObject, 34, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
