#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PerCoreLockedStacks : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PerCoreLockedStacks", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Buffers.TlsOverPerCoreLockedStacksArrayPool`1/LockedStack<T>[] */
		template <typename T = void*> T _perCoreStacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_perCoreStacks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Buffers.TlsOverPerCoreLockedStacksArrayPool`1/LockedStack<T>[] */
		void set__perCoreStacks(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_perCoreStacks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TryPush(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPush", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T TryPop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Trim(BNM::Types::uint tickCount, int id, int pressure, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bucketSizes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tickCount, id, pressure, bucketSizes);
		}
		
	};
}
