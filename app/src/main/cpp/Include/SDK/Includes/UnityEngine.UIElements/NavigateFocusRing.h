#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class NavigateFocusRing : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "NavigateFocusRing", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Left() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Left");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			static void set_Left(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Left");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Right() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Right");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			static void set_Right(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Right");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Up() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Up");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			static void set_Up(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Up");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Down() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Down");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			static void set_Down(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Down");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			static void set_Next(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Previous() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Previous");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigateFocusRing/ChangeDirection */
			static void set_Previous(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Previous");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Root() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_Root(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementFocusRing */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Ring() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ring");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElementFocusRing */
			void set_m_Ring(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Ring");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFocusChangeDirection(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFocusChangeDirection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, e);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNextFocusable(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFocusable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, direction);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNextFocusable2D(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFocusable2D", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, direction);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsActive(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActive", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFocusable(BNM::IL2CPP::Il2CppObject* focusable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFocusable", 1);
				return __bnm__method__(focusable);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLeaf(BNM::IL2CPP::Il2CppObject* focusable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLeaf", 1);
				return __bnm__method__(focusable);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFocusRoot(BNM::IL2CPP::Il2CppObject* focusable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFocusRoot", 1);
				return __bnm__method__(focusable);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLeafFocusable(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeafFocusable", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLeafFocusableRecursive(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeafFocusableRecursive", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRootFocusable(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootFocusable", 1);
				return __bnm__method__(v);
			}
			
		};
	}
}
