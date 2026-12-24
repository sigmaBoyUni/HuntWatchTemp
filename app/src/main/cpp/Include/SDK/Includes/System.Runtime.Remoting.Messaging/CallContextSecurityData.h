#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class CallContextSecurityData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "CallContextSecurityData", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Security.Principal.IPrincipal */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _principal() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_principal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Principal.IPrincipal */
					void set__principal(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_principal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInfo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
