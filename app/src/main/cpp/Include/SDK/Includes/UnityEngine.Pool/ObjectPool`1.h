#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Pool {
		class ObjectPool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Pool", "ObjectPool`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_List() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<T> */
			void set_m_List(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_CreateFunc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CreateFunc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<T> */
			void set_m_CreateFunc(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CreateFunc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionOnGet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnGet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<T> */
			void set_m_ActionOnGet(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnGet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionOnRelease() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnRelease");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<T> */
			void set_m_ActionOnRelease(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnRelease");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionOnDestroy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnDestroy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<T> */
			void set_m_ActionOnDestroy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnDestroy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CollectionCheck() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CollectionCheck");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CollectionCheck(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CollectionCheck");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $CountAll$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CountAll$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$CountAll$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CountAll$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CountAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountAll", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CountAll(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CountAll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CountInactive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CountInactive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pool.PooledObject`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T Get_1(void** v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release(void* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
