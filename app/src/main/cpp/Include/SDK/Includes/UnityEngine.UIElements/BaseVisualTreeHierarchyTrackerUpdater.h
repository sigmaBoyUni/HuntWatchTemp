#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseVisualTreeHierarchyTrackerUpdater : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseVisualTreeHierarchyTrackerUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVisualTreeHierarchyTrackerUpdater/State */
			template <typename T = int> T m_State() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_State");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVisualTreeHierarchyTrackerUpdater/State */
			void set_m_State(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_State");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentChangeElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentChangeElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_CurrentChangeElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentChangeElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentChangeParent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentChangeParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_CurrentChangeParent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentChangeParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnHierarchyChange(BNM::IL2CPP::Il2CppObject* ve, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHierarchyChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessNewChange(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNewChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessAddOrMove(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAddOrMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessRemove(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRemove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			
		};
	}
}
