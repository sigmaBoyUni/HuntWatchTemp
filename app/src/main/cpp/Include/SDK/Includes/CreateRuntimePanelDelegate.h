#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CreateRuntimePanelDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CreateRuntimePanelDelegate", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* ownerObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ownerObject);
		}
		
	};
}
