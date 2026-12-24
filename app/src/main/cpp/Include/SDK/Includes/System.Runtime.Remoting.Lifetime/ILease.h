#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Lifetime {
				class ILease
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Lifetime", "ILease", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentLeaseTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentLeaseTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Lifetime.LeaseState */
					template <typename T = int> T get_CurrentState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RenewOnCallTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenewOnCallTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Renew(BNM::IL2CPP::Il2CppObject* renewalTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Renew", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renewalTime);
					}
					
				};
			}
		}
	}
}
