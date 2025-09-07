[Setup]
AppName=OpenFrquShGame
AppVersion=1.0
DefaultDirName={autopf}\OpenFrquShGame
DefaultGroupName=OpenFrquShGame
UninstallDisplayIcon={app}\BrawlModel.exe
OutputBaseFilename=Openfrqush
Compression=lzma
SolidCompression=yes
SetupIconFile=C:\Users\zxxuh\Desktop\MC_UI\favicon (1).ico
WizardImageFile=C:\Users\zxxuh\Desktop\MC_UI\orig_480x480.bmp
ArchitecturesInstallIn64BitMode=x64compatible
PrivilegesRequired=admin

[Files]
Source: "D:\demo\Openfrqush\Openfrqush\*"; DestDir: "{app}"; Flags: recursesubdirs ignoreversion createallsubdirs

[Run]
Filename: "{app}\BrawlModel\Binaries\Win64\BrawlModel.exe"; Description: "ÔËÐÐ OpenFrquShGame"; Flags: nowait postinstall skipifsilent

[Icons]
Name: "{commondesktop}\OpenFrquShGame"; Filename: "{app}\BrawlModel\Binaries\Win64\BrawlModel.exe"; WorkingDir: "{app}\BrawlModel\Binaries\Win64"