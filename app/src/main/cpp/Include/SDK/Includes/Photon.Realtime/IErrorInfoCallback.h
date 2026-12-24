#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class IErrorInfoCallback
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "IErrorInfoCallback", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnErrorInfo(BNM::IL2CPP::Il2CppObject* errorInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnErrorInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorInfo);
			}
			
		};
	}
}
