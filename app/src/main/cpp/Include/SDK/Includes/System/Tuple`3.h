#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Tuple$3 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Tuple`3", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: T1 */
		template <typename T = void*> T m_Item1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Item1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T1 */
		void set_m_Item1(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Item1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: T2 */
		template <typename T = void*> T m_Item2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Item2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T2 */
		void set_m_Item2(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Item2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: T3 */
		template <typename T = void*> T m_Item3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Item3");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T3 */
		void set_m_Item3(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Item3");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: T1 */
		template <typename T = void*> T get_Item1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T2 */
		template <typename T = void*> T get_Item2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item2", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T3 */
		template <typename T = void*> T get_Item3() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item3", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IStructuralEquatable_Equals(BNM::IL2CPP::Il2CppObject* other, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IStructuralEquatable.Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_IComparable_CompareTo(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IComparable.CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IStructuralComparable_CompareTo(BNM::IL2CPP::Il2CppObject* other, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IStructuralComparable.CompareTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IStructuralEquatable_GetHashCode(BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IStructuralEquatable.GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T System_ITupleInternal_ToString(BNM::IL2CPP::Il2CppObject* sb) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ITupleInternal.ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Runtime_CompilerServices_ITuple_get_Length() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.CompilerServices.ITuple.get_Length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
