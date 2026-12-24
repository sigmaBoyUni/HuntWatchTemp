#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IDragAndDropController$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IDragAndDropController`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanStartDrag(void* /*GENERICTYPE*/ itemIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanStartDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemIndices);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StartDragArgs */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SetupDragAndDrop(void* /*GENERICTYPE*/ itemIndices, bool skipText) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupDragAndDrop", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemIndices, skipText);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DragVisualMode */
			template <typename T = int> T HandleDragAndDrop(void* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDragAndDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrop(void* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			
		};
	}
}
