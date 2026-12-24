#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class Queue : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "Queue", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _array() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_array");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set__array(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_array");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _head() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_head");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__head(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_head");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _tail() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__tail(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_tail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__size(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _growFactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_growFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__growFactor(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_growFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncRoot() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__syncRoot(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSynchronized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enqueue(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Dequeue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dequeue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Peek() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElement(int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCapacity(int capacity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCapacity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capacity);
			}
			
		};
	}
}
