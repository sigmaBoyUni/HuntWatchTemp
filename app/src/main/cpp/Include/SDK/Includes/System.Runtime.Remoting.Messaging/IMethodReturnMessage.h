#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class IMethodReturnMessage
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "IMethodReturnMessage", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Exception() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Exception", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_OutArgs() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutArgs", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
