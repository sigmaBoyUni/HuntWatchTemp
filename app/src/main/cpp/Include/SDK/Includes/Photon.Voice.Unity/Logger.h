#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class Logger : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "Logger", BNM::Image("PhotonVoice.API.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogError(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogWarning(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogInfo(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInfo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogDebug(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogDebug", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				
			};
		}
	}
}
