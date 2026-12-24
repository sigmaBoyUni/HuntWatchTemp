#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IncrementalResultSubscriber$1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IncrementalResultSubscriber`1", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,System.Action`1<T>> */
		template <typename T = void* /*GENERICTYPE*/> static T Subscribers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Subscribers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,System.Action`1<T>> */
		static void set_Subscribers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Subscribers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Guid> */
		template <typename T = void* /*GENERICTYPE*/> static T Remover() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Remover");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Guid> */
		static void set_Remover(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Remover");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Clearer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Clearer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_Clearer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Clearer");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Set(BNM::IL2CPP::Il2CppObject* taskId, void* /*GENERICTYPE*/ subscriber) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
			return __bnm__method__(taskId, subscriber);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Notify(BNM::IL2CPP::Il2CppObject* taskId, void* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Notify", 2);
			return __bnm__method__(taskId, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Remove(BNM::IL2CPP::Il2CppObject* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__();
		}
		
	};
}
