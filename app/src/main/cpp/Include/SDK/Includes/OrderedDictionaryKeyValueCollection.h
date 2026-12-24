#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OrderedDictionaryKeyValueCollection : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OrderedDictionaryKeyValueCollection", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Collections.ArrayList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _objects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.ArrayList */
		void set__objects(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isKeys(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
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
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
