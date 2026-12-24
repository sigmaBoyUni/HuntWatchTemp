#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Services {
				class ITrackingHandler
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Services", "ITrackingHandler", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DisconnectedObject(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectedObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MarshaledObject(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $or) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshaledObject", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $or);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnmarshaledObject(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $or) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmarshaledObject", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $or);
					}
					
				};
			}
		}
	}
}
