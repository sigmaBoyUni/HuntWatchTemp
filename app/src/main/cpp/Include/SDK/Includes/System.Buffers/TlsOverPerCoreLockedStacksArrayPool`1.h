#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class TlsOverPerCoreLockedStacksArrayPool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "TlsOverPerCoreLockedStacksArrayPool`1", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _bucketArraySizes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bucketArraySizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__bucketArraySizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_bucketArraySizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Buffers.TlsOverPerCoreLockedStacksArrayPool`1/PerCoreLockedStacks<T>[] */
			template <typename T = void*> T _buckets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buckets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Buffers.TlsOverPerCoreLockedStacksArrayPool`1/PerCoreLockedStacks<T>[] */
			void set__buckets(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_buckets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T[][] */
			template <typename T = void*> static T t_tlsBuckets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t_tlsBuckets");
				return __bnm__field__();
			}
			/* @param value Orig Type: T[][] */
			static void set_t_tlsBuckets(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("t_tlsBuckets");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _callbackCreated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callbackCreated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__callbackCreated(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_callbackCreated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_trimBuffers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_trimBuffers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_trimBuffers(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_trimBuffers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<T[][],System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T s_allTlsBuckets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_allTlsBuckets");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<T[][],System.Object> */
			static void set_s_allTlsBuckets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_allTlsBuckets");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Buffers.TlsOverPerCoreLockedStacksArrayPool`1/PerCoreLockedStacks<T> */
			template <typename T = void* /*GENERICTYPE*/> T CreatePerCoreLockedStacks(int bucketIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePerCoreLockedStacks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bucketIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Id() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Id", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T Rent(int minimumLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minimumLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Return(void* array, bool clearArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Return", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, clearArray);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Trim() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Gen2GcCallbackFunc(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Gen2GcCallbackFunc", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Buffers.TlsOverPerCoreLockedStacksArrayPool`1/MemoryPressure<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetMemoryPressure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemoryPressure", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetTrimBuffers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrimBuffers", 0);
				return __bnm__method__();
			}
			
		};
	}
}
