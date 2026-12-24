#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class Buffer$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "Buffer`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.Buffer`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T FreeBuffers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FreeBuffers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.Buffer`1<T>> */
			static void set_FreeBuffers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FreeBuffers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_count(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T array() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("array");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_array(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("array");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T get_Array() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Array", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.Buffer`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Claim(int minimumCapacity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 1);
				return __bnm__method__(minimumCapacity);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Free(void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
				return __bnm__method__(buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Free_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NextPowerOfTwo(int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextPowerOfTwo", 1);
				return __bnm__method__(v);
			}
			
		};
	}
}
