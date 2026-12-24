#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IListDragAndDropArgs
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IListDragAndDropArgs", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_insertAtIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_insertAtIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IDragAndDropData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragAndDropData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragAndDropData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DragAndDropPosition */
			template <typename T = int> T get_dragAndDropPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragAndDropPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
