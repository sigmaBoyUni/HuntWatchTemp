#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class ILoggable
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "ILoggable", BNM::Image("PhotonVoice.dll"));
				}
				
				
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LogLevel(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.VoiceLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Logger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Logger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
