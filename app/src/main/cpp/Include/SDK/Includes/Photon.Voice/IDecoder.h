#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IDecoder
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IDecoder", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Open(BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Input(BNM::IL2CPP::Il2CppObject* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Input", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			
		};
	}
}
