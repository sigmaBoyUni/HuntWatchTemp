#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class EndPoint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "EndPoint", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.Sockets.AddressFamily */
			template <typename T = int> T get_AddressFamily() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddressFamily", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.SocketAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Serialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.EndPoint */
			template <typename T = System::Net::EndPoint*> T Create(BNM::IL2CPP::Il2CppObject* socketAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](socketAddress);
			}
			
		};
	}
}
