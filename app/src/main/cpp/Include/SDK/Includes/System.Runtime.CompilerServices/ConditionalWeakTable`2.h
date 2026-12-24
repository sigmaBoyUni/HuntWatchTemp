#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class ConditionalWeakTable$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ConditionalWeakTable`2", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T INITIAL_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INITIAL_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_INITIAL_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INITIAL_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T LOAD_FACTOR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOAD_FACTOR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_LOAD_FACTOR(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LOAD_FACTOR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T COMPACT_FACTOR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COMPACT_FACTOR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_COMPACT_FACTOR(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("COMPACT_FACTOR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T EXPAND_FACTOR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EXPAND_FACTOR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_EXPAND_FACTOR(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("EXPAND_FACTOR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.Ephemeron[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.CompilerServices.Ephemeron[] */
				void set_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__lock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RehashWithoutResize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RehashWithoutResize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecomputeSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecomputeSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Rehash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rehash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValue(void* key, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T GetValue(void* key, void* /*GENERICTYPE*/ createValueCallback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, createValueCallback);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableSystem_Collections_Generic_KeyValuePairTKeyTValue_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<TKey,TValue>>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
