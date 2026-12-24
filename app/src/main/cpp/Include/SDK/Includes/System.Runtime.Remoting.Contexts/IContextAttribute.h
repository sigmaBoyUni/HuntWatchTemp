#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IContextAttribute
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IContextAttribute", BNM::Image("mscorlib.dll"));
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
