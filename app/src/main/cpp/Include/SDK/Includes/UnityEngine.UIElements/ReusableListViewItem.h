#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ReusableListViewItem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ReusableListViewItem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Container() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Container");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_Container(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Container");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_DragHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_ItemContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rootElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* item, bool usesAnimatedDragger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, usesAnimatedDragger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateHierarchy(bool usesAnimatedDragger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHierarchy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](usesAnimatedDragger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDragHandle(bool needsDragHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDragHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needsDragHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreAttachElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreAttachElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DetachElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
