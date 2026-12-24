#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IndexedQueue$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IndexedQueue`1", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		void set_buffer(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T start() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_start(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $Count$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Count$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$Count$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Count$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: T */
		template <typename T = void*> T get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(int index, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Count(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Count", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T Dequeue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dequeue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
