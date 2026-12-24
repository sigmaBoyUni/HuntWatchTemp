#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputStateBlock
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputStateBlock", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static BNM::Types::uint InvalidOffset;
				static BNM::Types::uint AutomaticOffset;
				static BNM::IL2CPP::Il2CppObject* FormatInvalid;
				static int kFormatInvalid;
				static BNM::IL2CPP::Il2CppObject* FormatBit;
				static int kFormatBit;
				static BNM::IL2CPP::Il2CppObject* FormatSBit;
				static int kFormatSBit;
				static BNM::IL2CPP::Il2CppObject* FormatInt;
				static int kFormatInt;
				static BNM::IL2CPP::Il2CppObject* FormatUInt;
				static int kFormatUInt;
				static BNM::IL2CPP::Il2CppObject* FormatShort;
				static int kFormatShort;
				static BNM::IL2CPP::Il2CppObject* FormatUShort;
				static int kFormatUShort;
				static BNM::IL2CPP::Il2CppObject* FormatByte;
				static int kFormatByte;
				static BNM::IL2CPP::Il2CppObject* FormatSByte;
				static int kFormatSByte;
				static BNM::IL2CPP::Il2CppObject* FormatLong;
				static int kFormatLong;
				static BNM::IL2CPP::Il2CppObject* FormatULong;
				static int kFormatULong;
				static BNM::IL2CPP::Il2CppObject* FormatFloat;
				static int kFormatFloat;
				static BNM::IL2CPP::Il2CppObject* FormatDouble;
				static int kFormatDouble;
				static BNM::IL2CPP::Il2CppObject* FormatVector2;
				static int kFormatVector2;
				static BNM::IL2CPP::Il2CppObject* FormatVector3;
				static int kFormatVector3;
				static BNM::IL2CPP::Il2CppObject* FormatQuaternion;
				static int kFormatQuaternion;
				static BNM::IL2CPP::Il2CppObject* FormatVector2Short;
				static BNM::IL2CPP::Il2CppObject* FormatVector3Short;
				static BNM::IL2CPP::Il2CppObject* FormatVector2Byte;
				static BNM::IL2CPP::Il2CppObject* FormatVector3Byte;
				static BNM::IL2CPP::Il2CppObject* FormatPose;
				static int kFormatPose;
				BNM::IL2CPP::Il2CppObject* $format$;
				BNM::Types::uint m_ByteOffset;
				BNM::Types::uint $bitOffset$;
				BNM::Types::uint $sizeInBits$;
				
				
			};
		}
	}
}
