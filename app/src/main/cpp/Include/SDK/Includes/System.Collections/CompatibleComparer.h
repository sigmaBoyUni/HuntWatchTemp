#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class CompatibleComparer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "CompatibleComparer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Collections.IHashCodeProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _hcp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hcp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IHashCodeProvider */
			void set__hcp(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hcp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.IComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _comparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IComparer */
			void set__comparer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_comparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.IHashCodeProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HashCodeProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HashCodeProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Comparer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Comparer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			
		};
	}
}
