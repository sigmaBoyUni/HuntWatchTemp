#pragma once
#include <BNMIncludes.hpp>

#undef OSXEditor
#undef OSXPlayer
#undef WindowsPlayer
#undef OSXWebPlayer
#undef OSXDashboardPlayer
#undef WindowsWebPlayer
#undef WindowsEditor
#undef IPhonePlayer
#undef XBOX360
#undef PS3
#undef Android
#undef NaCl
#undef FlashPlayer
#undef LinuxPlayer
#undef LinuxEditor
#undef WebGLPlayer
#undef MetroPlayerX86
#undef WSAPlayerX86
#undef MetroPlayerX64
#undef WSAPlayerX64
#undef MetroPlayerARM
#undef WSAPlayerARM
#undef WP8Player
#undef BlackBerryPlayer
#undef TizenPlayer
#undef PSP2
#undef PS4
#undef PSM
#undef XboxOne
#undef SamsungTVPlayer
#undef WiiU
#undef tvOS
#undef Switch
#undef Lumin
#undef Stadia
#undef CloudRendering
#undef GameCoreScarlett
#undef GameCoreXboxSeries
#undef GameCoreXboxOne
#undef PS5
#undef EmbeddedLinuxArm64
#undef EmbeddedLinuxArm32
#undef EmbeddedLinuxX64
#undef EmbeddedLinuxX86
#undef LinuxServer
#undef WindowsServer
#undef OSXServer
namespace UnityEngine {
	enum class RuntimePlatform : int
	{
		OSXEditor = 0,
		OSXPlayer = 1,
		WindowsPlayer = 2,
		OSXWebPlayer = 3,
		OSXDashboardPlayer = 4,
		WindowsWebPlayer = 5,
		WindowsEditor = 7,
		IPhonePlayer = 8,
		XBOX360 = 10,
		PS3 = 9,
		Android = 11,
		NaCl = 12,
		FlashPlayer = 15,
		LinuxPlayer = 13,
		LinuxEditor = 16,
		WebGLPlayer = 17,
		MetroPlayerX86 = 18,
		WSAPlayerX86 = 18,
		MetroPlayerX64 = 19,
		WSAPlayerX64 = 19,
		MetroPlayerARM = 20,
		WSAPlayerARM = 20,
		WP8Player = 21,
		BlackBerryPlayer = 22,
		TizenPlayer = 23,
		PSP2 = 24,
		PS4 = 25,
		PSM = 26,
		XboxOne = 27,
		SamsungTVPlayer = 28,
		WiiU = 30,
		tvOS = 31,
		Switch = 32,
		Lumin = 33,
		Stadia = 34,
		CloudRendering = 35,
		GameCoreScarlett = -1,
		GameCoreXboxSeries = 36,
		GameCoreXboxOne = 37,
		PS5 = 38,
		EmbeddedLinuxArm64 = 39,
		EmbeddedLinuxArm32 = 40,
		EmbeddedLinuxX64 = 41,
		EmbeddedLinuxX86 = 42,
		LinuxServer = 43,
		WindowsServer = 44,
		OSXServer = 45
	};
}
