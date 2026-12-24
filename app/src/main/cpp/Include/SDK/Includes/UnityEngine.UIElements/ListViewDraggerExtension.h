#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ListViewDraggerExtension

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ListViewDraggerExtension", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRecycledItemFromIndex(BNM::IL2CPP::Il2CppObject* listView, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRecycledItemFromIndex", 2);
				return __bnm__method__(listView, index);
			}
			
		};
	}
}
