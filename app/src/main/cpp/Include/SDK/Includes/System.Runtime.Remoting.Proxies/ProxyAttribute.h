#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Proxies {
				class ProxyAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Proxies", "ProxyAttribute", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.MarshalByRefObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::MonoType* serverType) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverType);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Proxies.RealProxy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateProxy(BNM::IL2CPP::Il2CppObject* objRef, BNM::MonoType* serverType, BNM::IL2CPP::Il2CppObject* serverObject, BNM::IL2CPP::Il2CppObject* serverContext) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateProxy", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objRef, serverType, serverObject, serverContext);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetPropertiesForNewContext(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesForNewContext", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsContextOK(BNM::IL2CPP::Il2CppObject* ctx, BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContextOK", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, msg);
					}
					
				};
			}
		}
	}
}
