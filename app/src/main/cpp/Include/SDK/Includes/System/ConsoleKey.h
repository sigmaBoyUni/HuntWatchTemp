#pragma once
#include <BNMIncludes.hpp>

#undef Backspace
#undef Tab
#undef Clear
#undef Enter
#undef Pause
#undef Escape
#undef Spacebar
#undef PageUp
#undef PageDown
#undef End
#undef Home
#undef LeftArrow
#undef UpArrow
#undef RightArrow
#undef DownArrow
#undef Select
#undef Print
#undef Execute
#undef PrintScreen
#undef Insert
#undef Delete
#undef Help
#undef D0
#undef D1
#undef D2
#undef D3
#undef D4
#undef D5
#undef D6
#undef D7
#undef D8
#undef D9
#undef A
#undef B
#undef C
#undef D
#undef E
#undef F
#undef G
#undef H
#undef I
#undef J
#undef K
#undef L
#undef M
#undef N
#undef $O
#undef P
#undef Q
#undef R
#undef S
#undef T
#undef U
#undef V
#undef W
#undef X
#undef Y
#undef Z
#undef LeftWindows
#undef RightWindows
#undef Applications
#undef Sleep
#undef NumPad0
#undef NumPad1
#undef NumPad2
#undef NumPad3
#undef NumPad4
#undef NumPad5
#undef NumPad6
#undef NumPad7
#undef NumPad8
#undef NumPad9
#undef Multiply
#undef Add
#undef Separator
#undef Subtract
#undef Decimal
#undef Divide
#undef F1
#undef F2
#undef F3
#undef F4
#undef F5
#undef F6
#undef F7
#undef F8
#undef F9
#undef F10
#undef F11
#undef F12
#undef F13
#undef F14
#undef F15
#undef F16
#undef F17
#undef F18
#undef F19
#undef F20
#undef F21
#undef F22
#undef F23
#undef F24
#undef BrowserBack
#undef BrowserForward
#undef BrowserRefresh
#undef BrowserStop
#undef BrowserSearch
#undef BrowserFavorites
#undef BrowserHome
#undef VolumeMute
#undef VolumeDown
#undef VolumeUp
#undef MediaNext
#undef MediaPrevious
#undef MediaStop
#undef MediaPlay
#undef LaunchMail
#undef LaunchMediaSelect
#undef LaunchApp1
#undef LaunchApp2
#undef Oem1
#undef OemPlus
#undef OemComma
#undef OemMinus
#undef OemPeriod
#undef Oem2
#undef Oem3
#undef Oem4
#undef Oem5
#undef Oem6
#undef Oem7
#undef Oem8
#undef Oem102
#undef Process
#undef Packet
#undef Attention
#undef CrSel
#undef ExSel
#undef EraseEndOfFile
#undef Play
#undef Zoom
#undef NoName
#undef Pa1
#undef OemClear
namespace System {
	enum class ConsoleKey : int
	{
		Backspace = 8,
		Tab = 9,
		Clear = 12,
		Enter = 13,
		Pause = 19,
		Escape = 27,
		Spacebar = 32,
		PageUp = 33,
		PageDown = 34,
		End = 35,
		Home = 36,
		LeftArrow = 37,
		UpArrow = 38,
		RightArrow = 39,
		DownArrow = 40,
		Select = 41,
		Print = 42,
		Execute = 43,
		PrintScreen = 44,
		Insert = 45,
		Delete = 46,
		Help = 47,
		D0 = 48,
		D1 = 49,
		D2 = 50,
		D3 = 51,
		D4 = 52,
		D5 = 53,
		D6 = 54,
		D7 = 55,
		D8 = 56,
		D9 = 57,
		A = 65,
		B = 66,
		C = 67,
		D = 68,
		E = 69,
		F = 70,
		G = 71,
		H = 72,
		I = 73,
		J = 74,
		K = 75,
		L = 76,
		M = 77,
		N = 78,
		$O = 79,
		P = 80,
		Q = 81,
		R = 82,
		S = 83,
		T = 84,
		U = 85,
		V = 86,
		W = 87,
		X = 88,
		Y = 89,
		Z = 90,
		LeftWindows = 91,
		RightWindows = 92,
		Applications = 93,
		Sleep = 95,
		NumPad0 = 96,
		NumPad1 = 97,
		NumPad2 = 98,
		NumPad3 = 99,
		NumPad4 = 100,
		NumPad5 = 101,
		NumPad6 = 102,
		NumPad7 = 103,
		NumPad8 = 104,
		NumPad9 = 105,
		Multiply = 106,
		Add = 107,
		Separator = 108,
		Subtract = 109,
		Decimal = 110,
		Divide = 111,
		F1 = 112,
		F2 = 113,
		F3 = 114,
		F4 = 115,
		F5 = 116,
		F6 = 117,
		F7 = 118,
		F8 = 119,
		F9 = 120,
		F10 = 121,
		F11 = 122,
		F12 = 123,
		F13 = 124,
		F14 = 125,
		F15 = 126,
		F16 = 127,
		F17 = 128,
		F18 = 129,
		F19 = 130,
		F20 = 131,
		F21 = 132,
		F22 = 133,
		F23 = 134,
		F24 = 135,
		BrowserBack = 166,
		BrowserForward = 167,
		BrowserRefresh = 168,
		BrowserStop = 169,
		BrowserSearch = 170,
		BrowserFavorites = 171,
		BrowserHome = 172,
		VolumeMute = 173,
		VolumeDown = 174,
		VolumeUp = 175,
		MediaNext = 176,
		MediaPrevious = 177,
		MediaStop = 178,
		MediaPlay = 179,
		LaunchMail = 180,
		LaunchMediaSelect = 181,
		LaunchApp1 = 182,
		LaunchApp2 = 183,
		Oem1 = 186,
		OemPlus = 187,
		OemComma = 188,
		OemMinus = 189,
		OemPeriod = 190,
		Oem2 = 191,
		Oem3 = 192,
		Oem4 = 219,
		Oem5 = 220,
		Oem6 = 221,
		Oem7 = 222,
		Oem8 = 223,
		Oem102 = 226,
		Process = 229,
		Packet = 231,
		Attention = 246,
		CrSel = 247,
		ExSel = 248,
		EraseEndOfFile = 249,
		Play = 250,
		Zoom = 251,
		NoName = 252,
		Pa1 = 253,
		OemClear = 254
	};
}
