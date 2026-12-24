#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class BindIPEndPoint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "BindIPEndPoint", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* servicePoint, BNM::IL2CPP::Il2CppObject* remoteEndPoint, int retryCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](servicePoint, remoteEndPoint, retryCount);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* servicePoint, BNM::IL2CPP::Il2CppObject* remoteEndPoint, int retryCount, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](servicePoint, remoteEndPoint, retryCount, callback, $object);
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
