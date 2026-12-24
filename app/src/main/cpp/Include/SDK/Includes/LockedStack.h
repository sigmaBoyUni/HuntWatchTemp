#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LockedStack : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LockedStack", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: T[][] */
		template <typename T = void*> T _arrays() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arrays");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T[][] */
		void set__arrays(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_arrays");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T _firstStackItemMS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstStackItemMS");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set__firstStackItemMS(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_firstStackItemMS");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryPush(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPush", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T TryPop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Trim(BNM::Types::uint tickCount, int id, int pressure, int bucketSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tickCount, id, pressure, bucketSize);
		}
		
	};
}
