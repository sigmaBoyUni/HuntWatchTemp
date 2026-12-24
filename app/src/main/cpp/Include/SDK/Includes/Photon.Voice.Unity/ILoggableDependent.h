#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class ILoggableDependent
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "ILoggableDependent", BNM::Image("PhotonVoice.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IgnoreGlobalLogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IgnoreGlobalLogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IgnoreGlobalLogLevel(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IgnoreGlobalLogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
