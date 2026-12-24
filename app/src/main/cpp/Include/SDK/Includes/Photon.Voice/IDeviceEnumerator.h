#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IDeviceEnumerator
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IDeviceEnumerator", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Refresh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
