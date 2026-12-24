#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class WeakHashtable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "WeakHashtable", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.IEqualityComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _comparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IEqualityComparer */
			static void set__comparer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_comparer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _lastGlobalMem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastGlobalMem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__lastGlobalMem(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_lastGlobalMem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _lastHashCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastHashCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__lastHashCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastHashCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWeak(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWeak", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScavengeKeys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScavengeKeys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
