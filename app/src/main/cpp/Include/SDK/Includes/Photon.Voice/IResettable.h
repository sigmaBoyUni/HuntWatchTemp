#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IResettable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IResettable", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
