#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class IOnEventCallback
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "IOnEventCallback", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* photonEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](photonEvent);
			}
			
		};
	}
}
