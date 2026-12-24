#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Activation {
				class ConstructionLevelActivator : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Activation", "ConstructionLevelActivator", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NextActivator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NextActivator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IConstructionReturnMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					
				};
			}
		}
	}
}
