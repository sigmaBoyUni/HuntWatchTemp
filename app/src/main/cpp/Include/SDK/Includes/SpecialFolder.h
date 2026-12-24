#pragma once
#include <BNMIncludes.hpp>

#undef MyDocuments
#undef Desktop
#undef MyComputer
#undef Programs
#undef Personal
#undef Favorites
#undef Startup
#undef Recent
#undef SendTo
#undef StartMenu
#undef MyMusic
#undef DesktopDirectory
#undef Templates
#undef ApplicationData
#undef LocalApplicationData
#undef InternetCache
#undef Cookies
#undef History
#undef CommonApplicationData
#undef System
#undef ProgramFiles
#undef MyPictures
#undef CommonProgramFiles
#undef MyVideos
#undef NetworkShortcuts
#undef Fonts
#undef CommonStartMenu
#undef CommonPrograms
#undef CommonStartup
#undef CommonDesktopDirectory
#undef PrinterShortcuts
#undef Windows
#undef UserProfile
#undef SystemX86
#undef ProgramFilesX86
#undef CommonProgramFilesX86
#undef CommonTemplates
#undef CommonDocuments
#undef CommonAdminTools
#undef AdminTools
#undef CommonMusic
#undef CommonPictures
#undef CommonVideos
#undef Resources
#undef LocalizedResources
#undef CommonOemLinks
#undef CDBurning
namespace GlobalNamespace {
	enum class SpecialFolder : int
	{
		MyDocuments = 5,
		Desktop = 0,
		MyComputer = 17,
		Programs = 2,
		Personal = 5,
		Favorites = 6,
		Startup = 7,
		Recent = 8,
		SendTo = 9,
		StartMenu = 11,
		MyMusic = 13,
		DesktopDirectory = 16,
		Templates = 21,
		ApplicationData = 26,
		LocalApplicationData = 28,
		InternetCache = 32,
		Cookies = 33,
		History = 34,
		CommonApplicationData = 35,
		System = 37,
		ProgramFiles = 38,
		MyPictures = 39,
		CommonProgramFiles = 43,
		MyVideos = 14,
		NetworkShortcuts = 19,
		Fonts = 20,
		CommonStartMenu = 22,
		CommonPrograms = 23,
		CommonStartup = 24,
		CommonDesktopDirectory = 25,
		PrinterShortcuts = 27,
		Windows = 36,
		UserProfile = 40,
		SystemX86 = 41,
		ProgramFilesX86 = 42,
		CommonProgramFilesX86 = 44,
		CommonTemplates = 45,
		CommonDocuments = 46,
		CommonAdminTools = 47,
		AdminTools = 48,
		CommonMusic = 53,
		CommonPictures = 54,
		CommonVideos = 55,
		Resources = 56,
		LocalizedResources = 57,
		CommonOemLinks = 58,
		CDBurning = 59
	};
}
