#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SparseArray$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SparseArray`1", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> T m_array() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		void set_m_array(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> T get_Current() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Add(void* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Remove(void* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		
	};
}
