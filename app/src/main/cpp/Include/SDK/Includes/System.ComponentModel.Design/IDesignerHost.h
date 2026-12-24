#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class IDesignerHost
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "IDesignerHost", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.ComponentModel.IComponent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RootComponent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RootComponent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.ComponentModel.Design.IDesigner */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDesigner(BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDesigner", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
				}
				
			};
		}
	}
}
