#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IDecoderDirect$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IDecoderDirect`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Action`1<B> */
			template <typename T = void* /*GENERICTYPE*/> T get_Output() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Output", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Output(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Output", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
