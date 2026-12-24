#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventCallbackList : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventCallbackList", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.EventCallbackFunctorBase> */
			template <typename T = void* /*GENERICTYPE*/> T m_List() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.EventCallbackFunctorBase> */
			void set_m_List(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $trickleDownCallbackCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trickleDownCallbackCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$trickleDownCallbackCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$trickleDownCallbackCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $bubbleUpCallbackCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$bubbleUpCallbackCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$bubbleUpCallbackCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$bubbleUpCallbackCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_trickleDownCallbackCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trickleDownCallbackCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_trickleDownCallbackCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trickleDownCallbackCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_bubbleUpCallbackCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bubbleUpCallbackCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bubbleUpCallbackCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bubbleUpCallbackCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(int64_t eventTypeId, BNM::IL2CPP::Il2CppObject* callback, int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventTypeId, callback, phase);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackFunctorBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Find(int64_t eventTypeId, BNM::IL2CPP::Il2CppObject* callback, int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventTypeId, callback, phase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Remove(int64_t eventTypeId, BNM::IL2CPP::Il2CppObject* callback, int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventTypeId, callback, phase);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange(UnityEngine::UIElements::EventCallbackList* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackFunctorBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
