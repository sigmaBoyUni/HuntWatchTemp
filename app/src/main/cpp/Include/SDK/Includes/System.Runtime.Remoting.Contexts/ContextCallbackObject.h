#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class ContextCallbackObject : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "ContextCallbackObject", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DoCallBack(BNM::IL2CPP::Il2CppObject* deleg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoCallBack", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deleg);
					}
					
				};
			}
		}
	}
}
