#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_ObjectPool$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_ObjectPool`1", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Stack`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T m_Stack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Stack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<T> */
		void set_m_Stack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Stack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Events.UnityAction`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T m_ActionOnGet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnGet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityAction`1<T> */
		void set_m_ActionOnGet(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnGet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Events.UnityAction`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T m_ActionOnRelease() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionOnRelease");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityAction`1<T> */
		void set_m_ActionOnRelease(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionOnRelease");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $countAll$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$countAll$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$countAll$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$countAll$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_countAll() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_countAll", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_countAll(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_countAll", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_countActive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_countActive", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_countInactive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_countInactive", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T Get() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release(void* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		
	};
}
