#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class Cache$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "Cache`1", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNotificationReceiver() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsNotificationReceiver");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_IsNotificationReceiver(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsNotificationReceiver");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FreeValues() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FreeValues");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object[] */
				static void set_FreeValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FreeValues");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isFree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isFree(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T THREAD_LOCK_TOKEN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THREAD_LOCK_TOKEN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_THREAD_LOCK_TOKEN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("THREAD_LOCK_TOKEN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T maxCacheSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxCacheSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_maxCacheSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxCacheSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Value() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				void set_Value(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("Value");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_MaxCacheSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxCacheSize", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_MaxCacheSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxCacheSize", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsFree() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFree", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Sirenix_Serialization_Utilities_ICache_get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.Utilities.ICache.get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.Cache`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T Claim() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Release(void* /*GENERICTYPE*/ cache) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
					return __bnm__method__(cache);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T op_Implicit(void* /*GENERICTYPE*/ cache) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__(cache);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Release_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_IDisposable_Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
