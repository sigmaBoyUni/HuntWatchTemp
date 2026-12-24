#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class GetViewDataDictionary : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "GetViewDataDictionary", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.ISerializableJsonDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
