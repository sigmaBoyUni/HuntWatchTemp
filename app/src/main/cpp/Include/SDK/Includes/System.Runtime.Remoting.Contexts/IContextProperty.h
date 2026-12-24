#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IContextProperty
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IContextProperty", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Name() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Freeze(BNM::IL2CPP::Il2CppObject* newContext) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Freeze", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newContext);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsNewContextOK(BNM::IL2CPP::Il2CppObject* newCtx) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNewContextOK", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newCtx);
					}
					
				};
			}
		}
	}
}
