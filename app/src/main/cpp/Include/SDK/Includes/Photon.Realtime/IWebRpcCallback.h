#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class IWebRpcCallback
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "IWebRpcCallback", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnWebRpcResponse(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebRpcResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			
		};
	}
}
