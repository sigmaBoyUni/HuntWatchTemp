#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseReorderableDragAndDropController : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseReorderableDragAndDropController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_View() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_View");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			void set_m_View(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_View");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_SelectedIndices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedIndices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_SelectedIndices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectedIndices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $enableReordering$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$enableReordering$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$enableReordering$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$enableReordering$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enableReordering() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableReordering", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_enableReordering(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableReordering", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			template <typename T = int> T HandleDragAndDrop(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDragAndDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrop(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			
		};
	}
}
