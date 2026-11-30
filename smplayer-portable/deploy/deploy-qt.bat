@echo off
rem Manual Qt deployment for smplayer.exe (Qt 5.15.2, MinGW 64-bit)
rem Put this file INSIDE the smplayer-portable folder (next to smplayer.exe) and double-click it.
rem Change QT below if Qt is installed somewhere else.

set "QT=C:\Qt\5.15.2\mingw81_64"
set "DEST=%~dp0"

if not exist "%DEST%smplayer.exe" (
  echo smplayer.exe not found next to this script.
  pause
  exit /b 1
)
if not exist "%QT%\plugins\platforms\qwindows.dll" (
  echo Qt not found at %QT%
  echo Edit the QT line at the top of this script.
  pause
  exit /b 1
)

rem --- Qt libraries ---
for %%F in (Qt5Core Qt5Gui Qt5Network Qt5Qml Qt5Widgets Qt5Xml Qt5Script Qt5Svg Qt5DBus) do (
  if exist "%QT%\bin\%%F.dll" copy /Y "%QT%\bin\%%F.dll" "%DEST%" >nul
)

rem --- MinGW runtime ---
for %%F in (libgcc_s_seh-1 libstdc++-6 libwinpthread-1) do (
  if exist "%QT%\bin\%%F.dll" copy /Y "%QT%\bin\%%F.dll" "%DEST%" >nul
)

rem --- Plugins ---
mkdir "%DEST%platforms" 2>nul
copy /Y "%QT%\plugins\platforms\qwindows.dll" "%DEST%platforms\" >nul

mkdir "%DEST%styles" 2>nul
if exist "%QT%\plugins\styles\qwindowsvistastyle.dll" copy /Y "%QT%\plugins\styles\qwindowsvistastyle.dll" "%DEST%styles\" >nul

mkdir "%DEST%imageformats" 2>nul
for %%F in (qgif qicns qico qjpeg qsvg qtga qtiff qwbmp qwebp) do (
  if exist "%QT%\plugins\imageformats\%%F.dll" copy /Y "%QT%\plugins\imageformats\%%F.dll" "%DEST%imageformats\" >nul
)

echo.
echo Done. Now double-click smplayer.exe to test it.
pause