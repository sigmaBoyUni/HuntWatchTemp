#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StandardValuesCollection : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StandardValuesCollection", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Collections.ICollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T values() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("values");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.ICollection */
		void set_values(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("values");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T valueArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Array */
		void set_valueArray(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("valueArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_ICollection_get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_ICollection_get_IsSynchronized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_IsSynchronized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_ICollection_get_SyncRoot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_SyncRoot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
