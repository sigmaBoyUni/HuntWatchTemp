#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementFocusRing : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementFocusRing", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T root() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_root(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementFocusRing/DefaultFocusOrder */
			template <typename T = int> T $defaultFocusOrder$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$defaultFocusOrder$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElementFocusRing/DefaultFocusOrder */
			void set_$defaultFocusOrder$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$defaultFocusOrder$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementFocusRing/FocusRingRecord> */
			template <typename T = void* /*GENERICTYPE*/> T m_FocusRing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusRing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementFocusRing/FocusRingRecord> */
			void set_m_FocusRing(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FocusRing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementFocusRing/DefaultFocusOrder */
			template <typename T = int> T get_defaultFocusOrder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFocusOrder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultFocusOrder(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultFocusOrder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FocusRingAutoIndexSort(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusRingAutoIndexSort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FocusRingSort(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusRingSort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildRingForScopeRecursive(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* scopeIndex, void* /*GENERICTYPE*/ scopeList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRingForScopeRecursive", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, scopeIndex, scopeList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SortAndFlattenScopeLists(void* /*GENERICTYPE*/ rootScopeList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortAndFlattenScopeLists", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootScopeList);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetFocusableInternalIndex(BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFocusableInternalIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFocusChangeDirection(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFocusChangeDirection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, e);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetKeyDownFocusChangeDirection(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyDownFocusChangeDirection", 1);
				return __bnm__method__(e);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNextFocusable(BNM::IL2CPP::Il2CppObject* currentFocusable, BNM::IL2CPP::Il2CppObject* direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFocusable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentFocusable, direction);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNextFocusableInTree(BNM::IL2CPP::Il2CppObject* currentFocusable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextFocusableInTree", 1);
				return __bnm__method__(currentFocusable);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPreviousFocusableInTree(BNM::IL2CPP::Il2CppObject* currentFocusable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousFocusableInTree", 1);
				return __bnm__method__(currentFocusable);
			}
			
		};
	}
}
