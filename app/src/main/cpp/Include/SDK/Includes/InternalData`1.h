#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InternalData$1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InternalData`1", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,T> */
		template <typename T = void* /*GENERICTYPE*/> static T Data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Data");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,T> */
		static void set_Data(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Data");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTask`1/InternalDataRemover<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T Remover() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Remover");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTask`1/InternalDataRemover<TResult> */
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
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGet(BNM::IL2CPP::Il2CppObject* taskId, void** data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGet", 2);
			return __bnm__method__(taskId, data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Set(BNM::IL2CPP::Il2CppObject* taskId, void* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
			return __bnm__method__(taskId, data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Remove(BNM::IL2CPP::Il2CppObject* taskId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__(taskId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__();
		}
		
	};
}
