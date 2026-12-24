#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T s_TypeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TypeId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_s_TypeId(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("s_TypeId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ObjectPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Pool");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ObjectPool`1<T> */
			static void set_s_Pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Pool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_RefCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RefCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_RefCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RefCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TypeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeId", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_1(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleasePooled(void* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasePooled", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Acquire() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_eventTypeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventTypeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
